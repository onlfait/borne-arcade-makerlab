# Câblage électronique

Cette page documente le câblage général de la borne d'arcade.

## Vue d'ensemble

| Élément | Fonction |
|---|---|
| Raspberry Pi 3 | Exécute Recalbox et les jeux |
| Encodeur USB | Convertit les boutons et joysticks en périphérique de jeu USB |
| Joysticks | Contrôle joueur 1 et joueur 2 |
| Boutons arcade | Actions de jeu |
| Arduino | Pilote l'afficheur LED |
| Matrices WS2812B | Affichage du bandeau lumineux |
| Écran HDMI | Affichage des jeux |

## Contrôles arcade

Les joysticks et boutons sont reliés à un encodeur USB. L'encodeur est reconnu par Recalbox comme une manette de jeu.

Recommandations :

- repérer chaque câble ;
- câbler un joueur à la fois ;
- tester chaque bouton dans Recalbox ;
- corriger le sens des joysticks si nécessaire.

## Afficheur LED

L'afficheur LED est indépendant de Recalbox. Il est piloté par un Arduino.

Connexions principales :

| Élément | Connexion |
|---|---|
| DATA WS2812B | Arduino pin 6 |
| 5 V WS2812B | Alimentation 5 V externe |
| GND WS2812B | GND commun avec Arduino |

## Sécurité électrique

- Ne pas alimenter une grande matrice LED directement depuis l'Arduino.
- Utiliser une alimentation 5 V adaptée au nombre de LED.
- Relier les masses entre l'Arduino et l'alimentation LED.
- Vérifier les polarités avant la mise sous tension.
