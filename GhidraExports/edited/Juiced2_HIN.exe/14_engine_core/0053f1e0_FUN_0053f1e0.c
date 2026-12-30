// FUN_0053f1e0 at 0053f1e0

void __fastcall
FUN_0053f1e0(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  char *unaff_EDI;
  
  unaff_EDI[0x24] = '\0';
  unaff_EDI[0x25] = '\0';
  unaff_EDI[0x26] = '\0';
  unaff_EDI[0x27] = '\0';
  *(int *)(unaff_EDI + 0x20) = 0;
  unaff_EDI[0x28] = '\0';
  unaff_EDI[0x29] = '\0';
  unaff_EDI[0x2a] = '\0';
  unaff_EDI[0x2b] = '\0';
  cVar4 = *param_2;
  pcVar3 = unaff_EDI;
  if (cVar4 != '\0') {
    do {
      *pcVar3 = cVar4;
      cVar4 = pcVar3[(int)(param_2 + (1 - (int)unaff_EDI))];
      pcVar3 = pcVar3 + 1;
    } while (cVar4 != '\0');
  }
  *pcVar3 = '\0';
  FUN_005935f0(8);
  iVar1 = *(int *)(unaff_EDI + 0x28);
  if (*(int *)(unaff_EDI + 0x24) == *(int *)(unaff_EDI + 0x20) + iVar1 * 0xc) {
    uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    FUN_005935f0(uVar5);
  }
  puVar2 = *(undefined8 **)(unaff_EDI + 0x24);
  *(int *)(unaff_EDI + 0x24) = (int)puVar2 + 0xc;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = CONCAT44(param_5,param_4);
    *(undefined4 *)(puVar2 + 1) = param_3;
  }
  return;
}

