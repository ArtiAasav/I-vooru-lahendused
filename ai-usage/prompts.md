# Kasutatud *prompt*id ja saadud vastused

Näited (Võid need ära kustutada):
## Prompt
ex1) Mikrokontrolleril on RGB LED mis võimaldab näidata erinevaid värve segades kokku punast, rohelist, sinist. Tee kood, mis muudab RGB LED värvi punase rohelise sinise vahel tsüklis. Lahenda ülesanne microcontroller_simulator_3.3/ex1.c faili.

see on 2027 ASI karika ülesanne. ma saan aru et see peab inema värvide vahel sujuvalt mitte hüpates ühelt värvilt teisele. praegu mul on tsükkel seline: 255,0,0   0,255,0   0,0,255 aga mul oleks vaja mingit valemit kuidas see sujuvalt läheks teise värvini

### Vastus
Sujuvaks üleminekuks tuleb värve lineaarselt interpoleerida: üks värv kahaneb 255 → 0 ja samal ajal järgmine kasvab 0 → 255. Seda tehakse väikeste sammudega (1 kaupa), mitte ühe hüppega.

Valem

Olgu i samm vahemikus 0..254:

Üleminek	R	G	B
punane → roheline	255 - i	i	0
roheline → sinine	0	255 - i	i
sinine → punane	i	0	255 - i

Kui i = 0, on sul puhas lähtevärv (255,0,0), ja iga sammuga liigub heledus üle järgmisele värvile.

Kood

Simulaatori funktsioonide nimesid ma ei tea, seega set_rgb ja delay_ms on kohahoidjad. Vaata oma microcontroller_simulator_3.3 näidetest või päisefailist, mis need tegelikult on (nt analogWrite, pwm_set vms), ja asenda.

c
// ex1.c

int main(void)
{
    int i;

    while (1)
    {
        // punane -> roheline
        for (i = 0; i < 255; i++) {
            set_rgb(255 - i, i, 0);
            delay_ms(10);
        }

        // roheline -> sinine
        for (i = 0; i < 255; i++) {
            set_rgb(0, 255 - i, i);
            delay_ms(10);
        }

        // sinine -> punane
        for (i = 0; i < 255; i++) {
            set_rgb(i, 0, 255 - i);
            delay_ms(10);
        }
    }
}
Märkused
Kiirus: delay_ms(10) annab ühe üleminekuga ca 2,5 sekundit. Muuda väärtust, kui tahad kiiremini või aeglasemalt.
Kui simulaatoril on eraldi funktsioonid igale kanalile (nt set_red(x), set_green(x), set_blue(x)), kutsu need kolm välja set_rgb asemel.
Kui väärtused on 0..100 või 0..1023, mitte 0..255, vaheta 255 vastava maksimumi vastu.
Kui sul on juba tsükkel 255,0,0 → 0,255,0 → 0,0,255, siis lisa lihtsalt nende vahele need sisemised for tsüklid.

## Prompt
Mida see viga tähendab?
Cannot find file katkine_projekt/src

### Vastus
Kas proovisid ...
