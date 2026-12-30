// FUN_006028e0 at 006028e0

void __fastcall FUN_006028e0(char *param_1)

{
  char *in_EAX;
  char *pcVar1;
  char cVar2;
  
  in_EAX[0x28] = '\0';
  in_EAX[0x29] = '\0';
  in_EAX[0x2a] = '\0';
  in_EAX[0x2b] = '\0';
  in_EAX[0x24] = '\0';
  in_EAX[0x25] = '\0';
  in_EAX[0x26] = '\0';
  in_EAX[0x27] = '\0';
  in_EAX[0x2c] = '\0';
  in_EAX[0x2d] = '\0';
  in_EAX[0x2e] = '\0';
  in_EAX[0x2f] = '\0';
  cVar2 = *param_1;
  pcVar1 = in_EAX;
  if (cVar2 != '\0') {
    do {
      *pcVar1 = cVar2;
      cVar2 = pcVar1[(int)(param_1 + (1 - (int)in_EAX))];
      pcVar1 = pcVar1 + 1;
    } while (cVar2 != '\0');
  }
  *pcVar1 = '\0';
  return;
}

