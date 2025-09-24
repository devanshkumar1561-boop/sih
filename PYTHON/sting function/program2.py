 letter= '''dear <|name|>
         you are selected!
                 <|date|>'''

print(letter.rplace("<| name |>", "harry").replace("<| date |>", "22 sep 2005"))                