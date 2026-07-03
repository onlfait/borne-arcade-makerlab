# Afficheur LED WS2812B

Le bandeau supérieur de la borne est réalisé avec des matrices LED RGB WS2812B. Ces matrices sont pilotées par un Arduino indépendant du Raspberry Pi.

Ce choix permet de garder l'affichage LED séparé du système Recalbox. La borne peut donc démarrer, redémarrer ou s'éteindre sans bloquer l'animation lumineuse.

## Fonctionnement

Le programme Arduino affiche un texte défilant sur une matrice LED. Il utilise la bibliothèque FastLED.

Fonctions principales :

- affichage d'un message d'accueil ;
- défilement horizontal du texte ;
- couleur dynamique ;
- réglage de la luminosité ;
- mapping en zigzag pour matrices câblées en serpentin.

## Matériel

- Arduino Uno, Nano ou compatible
- Matrices LED WS2812B
- Alimentation 5 V adaptée au nombre de LED
- Résistance 330 à 470 ohms sur la ligne DATA, recommandé
- Condensateur 1000 µF entre 5 V et GND, recommandé
- Câbles Dupont ou connecteurs soudés

## Câblage recommandé

| Élément | Connexion |
|---|---|
| DATA matrice LED | Pin 6 Arduino |
| 5 V matrice LED | Alimentation 5 V externe |
| GND matrice LED | GND alimentation + GND Arduino |

Important : le GND de l'alimentation LED et le GND de l'Arduino doivent être reliés ensemble.

## Attention alimentation

Une LED WS2812B peut consommer jusqu'à environ 60 mA à pleine puissance blanche. Pour une matrice de 256 LED, cela peut théoriquement atteindre plus de 15 A.

Dans ce projet, la luminosité est limitée dans le code avec :

```cpp
#define BRIGHTNESS 40
```

Il faut tout de même utiliser une alimentation correctement dimensionnée et éviter de tester les LED à pleine luminosité sans vérifier la consommation.

## Paramètres à adapter

Dans le fichier `led_display.ino` :

```cpp
#define LED_PIN        6
#define MATRIX_WIDTH   32
#define MATRIX_HEIGHT  8
#define BRIGHTNESS     40
```

Adapter `MATRIX_WIDTH` et `MATRIX_HEIGHT` selon le nombre de matrices utilisées.

## Bibliothèque nécessaire

Installer la bibliothèque FastLED depuis le gestionnaire de bibliothèques de l'IDE Arduino.

## Améliorations possibles

- Ajouter plusieurs messages.
- Choisir le message avec un bouton.
- Ajouter une animation au démarrage.
- Ajouter un mode veille.
- Recevoir un message depuis le Raspberry Pi via liaison série.
