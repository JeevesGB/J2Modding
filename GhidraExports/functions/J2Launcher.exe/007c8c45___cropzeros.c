// __cropzeros at 007c8c45

/* Library Function - Single Match
    __cropzeros
   
   Library: Visual Studio 2003 Release */

void __cdecl __cropzeros(char *_Buf)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  for (; (*_Buf != '\0' && (*_Buf != DAT_00ae994c)); _Buf = _Buf + 1) {
  }
  if (*_Buf != '\0') {
    do {
      _Buf = _Buf + 1;
      cVar1 = *_Buf;
      pcVar2 = _Buf;
      if ((cVar1 == '\0') || (cVar1 == 'e')) break;
    } while (cVar1 != 'E');
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + -1;
    } while (*pcVar2 == '0');
    if (*pcVar2 == DAT_00ae994c) {
      pcVar2 = pcVar3 + -2;
    }
    do {
      cVar1 = *_Buf;
      pcVar2 = pcVar2 + 1;
      _Buf = _Buf + 1;
      *pcVar2 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}

