// FUN_00698830 at 00698830

void __fastcall FUN_00698830(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 auStack_54 [4];
  undefined4 uStack_44;
  int iStack_4;
  
  if (param_1[2] == 0) {
    *param_1 = FUN_00698830;
    puVar2 = FUN_00697bf0(0x5c);
    param_1[1] = puVar2;
    FUN_00619c20("(");
    FUN_00619910();
    iVar3 = _strncmp(DAT_007897b4,"cancel",6);
    if (iVar3 == 0) {
      FUN_00619820();
    }
    uVar4 = (uint)(iVar3 == 0);
    puVar2[0x16] = uVar4;
    if (uVar4 == 0) {
      FUN_0069acb0(puVar2 + 2);
      FUN_00619c20(")");
      FUN_00619c20("jump");
      FUN_00619c20("(");
      pbVar5 = FUN_0061a380((undefined1 *)0x0,0);
      iVar3 = FUN_0069a590(pbVar5);
      if (iVar3 == -1) {
        iVar3 = FUN_0069a600(0xffffffff);
      }
      puVar2[1] = iVar3;
    }
    else {
      FUN_00619910();
      iVar3 = _strncmp(DAT_007897b4,",",1);
      if (iVar3 == 0) {
        FUN_00619820();
      }
      iVar3 = puVar2[1];
    }
    *puVar2 = (&DAT_0079f0d0)[iVar3 * 3];
    FUN_00619c20(")");
  }
  else if (param_1[2] == 1) {
    iVar3 = param_1[1];
    if (*(int *)(iVar3 + 0x58) == 0) {
      iVar1 = *(int *)(&DAT_0079f0d4 + *(int *)(iVar3 + 4) * 0xc);
      if (iVar1 == -1) {
        FUN_00619650("undefined on jump label %s");
      }
      uStack_44 = 0;
      _memset(auStack_54,0,0x50);
      auStack_54[0] = 1;
      iStack_4 = iVar1;
      FUN_00698a50((undefined4 *)(iVar3 + 8));
      FUN_00699de0();
      FUN_00698a10();
      param_1[2] = 3;
      return;
    }
    FUN_0069a100((int *)(DAT_007a1034 + 0xb4));
    param_1[2] = 3;
    return;
  }
  return;
}

