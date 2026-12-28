#set page(width: 15cm, height: 20cm, margin: 1.6cm, fill: rgb("#1b1e24"))
#set text(font: "Helvetica Neue", size: 11pt, fill: rgb("#d1d5dc"))
#text(24pt, weight: "bold")[Harbour timetable]
#v(2pt) #text(fill: gray)[Summer season, invented for this picture]
#v(10pt)
#table(columns: (1fr, 1fr, 1fr, 1fr), stroke: 0.5pt + luma(80), inset: 8pt, fill: (_, y) => if y == 0 { rgb("#1c398e") }, 
 ..([Leaves], [To], [Pier], [Arrives]).map(c => text(white, weight: "bold", c)),
 ..("07:15 North Isle A 08:05", "09:40 Red Cliffs B 11:00", "12:10 North Isle A 13:00", "15:30 Green Bay C 16:20", "19:05 Red Cliffs B 20:25").map(r => { let p = r.split(" "); (p.first(), p.slice(1, 3).join(" "), p.at(3), p.last()) }).flatten().map(x => [#x]))
#v(8pt)
== Notes
Be at the pier 30 minutes before. Bicycles are free, dogs need a ticket. The last ferry waits for the train.
#pagebreak()
= Piers
Pier A is beside the station, B and C are behind the old lighthouse.
