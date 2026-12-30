// FUN_0089cc99 at 0089cc99

undefined4 __thiscall FUN_0089cc99(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_2 == *(int *)(param_1 + 0x14)) || (bVar1 = false, param_2 == *(int *)(param_1 + 0x18)))
  {
    bVar1 = true;
  }
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x28),!bVar1);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),bVar1);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),bVar1);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x24),bVar1);
  if (bVar1) {
    if (param_2 == *(int *)(param_1 + 0x14)) {
      uVar4 = *(undefined4 *)(param_1 + 0x210);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x214);
    }
    FUN_00883e75(*(undefined4 *)(param_1 + 0x20),uVar4);
    uVar2 = FUN_0089b69d((param_2 != *(int *)(param_1 + 0x14)) * '\x02' + '\x1d');
    uVar4 = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    iVar3 = FUN_0093eb98(*(undefined4 *)(param_1 + 0xc));
    if (param_2 == iVar3) {
      uVar4 = 0x1e;
    }
    else {
      iVar3 = FUN_0093eb98(*(undefined4 *)(param_1 + 0x2c));
      if (param_2 == iVar3) {
        uVar4 = 0x20;
      }
      else {
        iVar3 = FUN_0093eb98(*(undefined4 *)(param_1 + 0x30));
        if (param_2 == iVar3) {
          uVar4 = 0x23;
        }
        else {
          iVar3 = FUN_0093eb98(*(undefined4 *)(param_1 + 0x10));
          if (param_2 == iVar3) {
            uVar4 = 0x1a;
          }
          else {
            iVar3 = FUN_0093eb98(*(undefined4 *)(param_1 + 0x34));
            if (param_2 == iVar3) {
              uVar4 = 0x16;
            }
            else {
              iVar3 = FUN_0093eb98(*(undefined4 *)(param_1 + 0x38));
              if (param_2 != iVar3) {
                return 0;
              }
              uVar4 = 0x19;
            }
          }
        }
      }
    }
    uVar2 = FUN_0089b69d(uVar4);
    uVar4 = *(undefined4 *)(param_1 + 0x28);
  }
  FUN_00883e75(uVar4,uVar2);
  return 0;
}

