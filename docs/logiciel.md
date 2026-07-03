# Logiciel

La borne utilise deux systèmes indépendants :

- un Raspberry Pi 3 avec Recalbox pour les jeux ;
- un Arduino avec FastLED pour l'afficheur LED.

## Recalbox

Recalbox est utilisé pour l'émulation des jeux d'arcade et de consoles.

Étapes principales :

1. Télécharger Recalbox.
2. Flasher l'image sur une carte microSD.
3. Démarrer le Raspberry Pi.
4. Configurer la langue, le réseau et la sortie vidéo.
5. Configurer les contrôleurs.
6. Ajouter les jeux autorisés.

## Contrôles

Les boutons et joysticks sont connectés à un encodeur USB. Au premier démarrage, Recalbox demande d'associer chaque bouton à une fonction.

## Jeux / ROMs

Attention : seules les ROMs dont vous possédez les droits ou qui sont libres de diffusion doivent être utilisées.

## Arduino et LED

Le code Arduino est disponible dans :

```text
arduino/led_display/led_display.ino
```

Il utilise la bibliothèque FastLED pour piloter les matrices WS2812B.
