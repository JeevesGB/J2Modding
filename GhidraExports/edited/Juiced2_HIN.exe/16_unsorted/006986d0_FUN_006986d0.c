// FUN_006986d0 at 006986d0

void __fastcall FUN_006986d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  
  if (param_1[2] == 0) {
    *param_1 = FUN_006986d0;
    puVar1 = FUN_00697bf0(0xc);
    param_1[1] = puVar1;
    *puVar1 = 0;
    puVar1[1] = 0;
    FUN_00619910();
    iVar2 = _strncmp(DAT_007897b4,"all",3);
    if (iVar2 == 0) {
      FUN_00619820();
      puVar1[1] = 1;
      return;
    }
    FUN_00619910();
    iVar2 = _strncmp(DAT_007897b4,"\"",1);
    if (iVar2 != 0) {
      *(undefined4 *)(DAT_007a1034 + 0x98) = 1;
      return;
    }
    pbVar3 = FUN_0061a380((undefined1 *)0x0,0);
    uVar4 = FUN_0069a1e0(pbVar3);
    puVar1[2] = uVar4;
    *puVar1 = 1;
  }
  else if (param_1[2] == 1) {
    param_1[2] = 3;
    return;
  }
  return;
}

