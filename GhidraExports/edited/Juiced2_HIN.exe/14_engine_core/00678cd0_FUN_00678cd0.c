// FUN_00678cd0 at 00678cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00678cd0(char *param_1)

{
  char *pcVar1;
  undefined4 *in_EAX;
  char *pcVar2;
  char cVar3;
  
  _DAT_007a0fb0 = _DAT_007a0fb0 + 1;
  in_EAX[1] = 0x4001;
  *in_EAX = jetSkeleton::vftable;
  in_EAX[3] = 0;
  in_EAX[2] = 0;
  in_EAX[4] = 0;
  in_EAX[7] = 0;
  in_EAX[6] = 0;
  in_EAX[8] = 0;
  in_EAX[10] = 0;
  in_EAX[0xc] = 0;
  in_EAX[0xb] = 0;
  in_EAX[0xd] = 0;
  *(undefined8 *)(in_EAX + 0xf) = 0;
  *(undefined8 *)(in_EAX + 0x11) = 0;
  *(undefined8 *)(in_EAX + 0x13) = 0;
  in_EAX[0x15] = 0;
  cVar3 = *param_1;
  pcVar1 = (char *)(in_EAX + 0x16);
  pcVar2 = pcVar1;
  if (cVar3 != '\0') {
    do {
      *pcVar2 = cVar3;
      cVar3 = pcVar2[(int)(param_1 + (1 - (int)pcVar1))];
      pcVar2 = pcVar2 + 1;
    } while (cVar3 != '\0');
  }
  *pcVar2 = '\0';
  return;
}

