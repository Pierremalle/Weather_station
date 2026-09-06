# Weather station states

A simple state system used to track what modes are used by the weather station.
This file serve to keep track of their interaction.

Depending on the fonctionnalities, we'll add more datas.

```plantuml
[*] --> Summary
Summary : Give a simple overview of the datas through a screen

Summary -> Sleep
Sleep : Sleep and, if a button is pressed, wake up to summary

Sleep -> Summary
```
