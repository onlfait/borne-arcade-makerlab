# Borne d'arcade MakerLab

Fabrication d'une borne d'arcade grand format réalisée dans le cadre des ateliers hebdomadaires du programme Explore du MakerLab.

Le projet combine plusieurs techniques : structure mécano-soudée, fabrication bois, intégration électronique, configuration d'un Raspberry Pi avec Recalbox et programmation d'un afficheur LED à matrices WS2812B.

## Objectifs pédagogiques

- Lire et interpréter des plans de fabrication.
- Fabriquer une structure métallique soudée.
- Débiter et ajuster des panneaux bois.
- Câbler une borne d'arcade avec joysticks et boutons.
- Configurer un Raspberry Pi avec Recalbox.
- Programmer un Arduino pour piloter un afficheur LED WS2812B.
- Comprendre l'évolution d'un projet réel : les plans servent de base, puis les ajustements se font pendant la fabrication.

## Structure du dépôt

```text
borne-arcade-makerlab/
├── arduino/
│   └── led_display/
│       ├── led_display.ino
│       └── README.md
├── docs/
│   ├── cablage.md
│   ├── fabrication.md
│   ├── logiciel.md
│   └── wiki-mediawiki.md
├── images/
│   └── README.md
├── plans/
│   └── README.md
├── recalbox/
│   └── README.md
├── .gitignore
├── LICENSE
└── README.md
```

## Documentation rapide

- [Fabrication mécanique et bois](docs/fabrication.md)
- [Câblage électronique](docs/cablage.md)
- [Logiciel et Recalbox](docs/logiciel.md)
- [Afficheur LED WS2812B](arduino/led_display/README.md)
- [Code wiki MediaWiki](docs/wiki-mediawiki.md)

## Matériel principal

- Raspberry Pi 3
- Carte microSD
- Recalbox
- Écran HDMI
- Encodeur USB pour joysticks et boutons
- Joysticks arcade
- Boutons arcade
- Arduino
- Matrices LED WS2812B
- Alimentation 5 V adaptée aux LED
- Tubes acier carrés
- Panneaux MDF ou contreplaqué
- Visserie, roulettes, tôle perforée

## Licence

Documentation : CC-BY-SA 4.0  
Code Arduino : GPLv3

Voir le fichier [LICENSE](LICENSE).
