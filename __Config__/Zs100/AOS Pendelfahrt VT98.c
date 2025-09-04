//
//		Auto Operating Sequencer
//
[FileInfo]
Content=AOS
Version=01.11.0002
Date=2013.12.18
Id=0
Code=001
Name=VT 98
[/FileInfo]
//	Step Parameter
//	S|W|Cmd|NId|Port|Value
//	Wert 1 'S':		Schrittnummer
//	Wert 2 'W':		'Wait'
//	Wert 3 'Cmd':	Command
//	Wert 4 'NId':	Network Id für ausführendes Gerät
//	Wert 5: 'Port':	Ausgang des ausführenden Gerätes
//	Wert 6: 'Wert':	Wert auf welchen der Ausgang zu stellen ist
//----------------------------------------------------------------------------
[Task]
Num=1
Name=Pendelzug VT 98
//	Start
Step=0|WAIT|NONE|100
//	'Vorwärts'
Step=1|SPEED|98|Fwd100
//	Event
Step=2|EVENT|Zs100|1
//	'Stopp'
Step=3|SPEED|98|V0
//	'HUPPE'
Step=4|LOCOFX|1|1
//	'Pause'
Step=0|WAIT|NONE|100
//	'Rückwärts'
Step=1|SPEED|98|Rev100
[/Task]
