// FUN_0051bab7 at 0051bab7

void FUN_0051bab7(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  void *this;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int local_8;
  
  puVar4 = param_1;
  piVar6 = param_1 + 1;
  param_1 = (undefined4 *)0x0;
  if (*piVar6 == 0) {
    local_8 = 0;
    do {
      uVar2 = *DAT_007992b8;
      uVar5 = FUN_004010f2();
      iVar3 = DAT_007a08e8;
      puVar1 = DAT_007992b8 + (uVar5 % uVar2) * 0x1e + 1;
      if (((byte)*(undefined4 *)(puVar1[2] + 0x24) & 0x78) == 0x18) {
        param_1 = (undefined4 *)((int)param_1 + 1);
        *piVar6 = (int)puVar1;
        this = *(void **)(*(int *)(iVar3 + 0x48) + 8);
        piVar6 = piVar6 + 1;
        FUN_004fefb2(this,puVar1 + 5,*(undefined4 **)((int)this + 8),(int *)puVar1[2],
                     (int *)puVar1[3],0,0);
        if (param_1 == (undefined4 *)0x1) {
          puVar4[2] = 0x71;
          FUN_0051bb63();
          *puVar4 = 1;
          return;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < 1000);
    FUN_004320d2();
  }
  return;
}

