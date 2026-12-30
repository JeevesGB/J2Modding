// FUN_00535520 at 00535520

void __fastcall FUN_00535520(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *unaff_ESI;
  int iVar4;
  
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[4] = param_2[4];
  unaff_ESI[5] = param_2[5];
  iVar4 = 0x1f;
  unaff_ESI[6] = param_2[6];
  unaff_ESI[7] = param_2[7];
  unaff_ESI[8] = param_2[8];
  unaff_ESI[9] = param_2[9];
  cVar3 = (char)param_2[10];
  pcVar1 = (char *)(unaff_ESI + 10);
  pcVar2 = pcVar1;
  if (cVar3 != '\0') {
    do {
      if (iVar4 == 0) break;
      *pcVar2 = cVar3;
      cVar3 = pcVar2[(int)((int)(param_2 + 10) + (1 - (int)pcVar1))];
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (cVar3 != '\0');
  }
  *pcVar2 = '\0';
  FUN_00692840(param_2);
  return;
}

