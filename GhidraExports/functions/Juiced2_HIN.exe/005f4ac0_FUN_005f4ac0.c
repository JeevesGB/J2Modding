// FUN_005f4ac0 at 005f4ac0

void FUN_005f4ac0(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  int *unaff_ESI;
  uint uVar5;
  byte abStack_28 [40];
  
  DAT_007a0d54 = 0;
  uVar4 = 0;
  uVar5 = 0;
  iVar2 = (**(code **)(*unaff_ESI + 0x10))();
  if (iVar2 != 0) {
    do {
      (**(code **)(*unaff_ESI + 0x14))();
      bVar1 = FUN_005f4090(abStack_28);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        uVar4 = uVar4 + 1;
        DAT_007a0d54 = uVar5;
      }
      uVar5 = uVar5 + 1;
      uVar3 = (**(code **)(*unaff_ESI + 0x10))();
    } while (uVar5 < uVar3);
    if (1 < uVar4) {
      DAT_007a0d54 = DAT_007a0c00;
    }
  }
  return;
}

