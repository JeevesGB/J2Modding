// FUN_0053bc63 at 0053bc63

uint FUN_0053bc63(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined1 local_20;
  undefined4 local_18;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 0x10040004;
  local_8 = 0;
  uVar1 = FUN_00548659(0xfffe07d1,0,1,&stack0x00000004,1,&local_c,&local_8,0,0);
  if (uVar1 != 0x7a) {
    if ((int)uVar1 < 1) {
      return uVar1;
    }
LAB_0053bd30:
    return uVar1 & 0xffff | 0x80070000;
  }
  if (local_8 == 0) goto LAB_0053bd30;
  local_10 = FUN_00543191(local_8);
  if (local_10 == 0) {
    return 0x8007000e;
  }
  uVar1 = FUN_00548659(0xfffe07d1,0,1,&stack0x00000004,1,&local_c,&local_8,local_10,0);
  bVar4 = false;
  if (uVar1 == 0) {
    uVar1 = 0;
    if (*(int *)(*(int *)(local_10 + 4) + 0x20) != 0) goto LAB_0053bd1a;
    puVar3 = local_38;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_28 = 0x10040004;
    local_38[2] = 0;
    local_20 = 1;
    local_18 = 1;
    uVar1 = FUN_00548521(0xfffe07d1,0,1,local_38,0);
    bVar4 = uVar1 == 0;
  }
  if (!bVar4 && -1 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
LAB_0053bd1a:
  FUN_005431b5(local_10);
  return uVar1;
}

