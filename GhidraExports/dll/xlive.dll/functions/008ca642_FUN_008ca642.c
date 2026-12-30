// FUN_008ca642 at 008ca642

void FUN_008ca642(int param_1,uint param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 local_cc [92];
  undefined1 local_70 [88];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_1 == 0x8003) {
    FUN_00908657(local_70);
    *param_5 = 0x10;
  }
  else {
    if (param_1 != 0x8004) {
      *param_5 = 0;
      goto LAB_008ca71b;
    }
    FUN_009083ed(local_cc);
    *param_5 = 0x14;
  }
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = *(int *)(param_3 + uVar3 * 8);
      uVar2 = *(undefined4 *)(param_3 + 4 + uVar3 * 8);
      if (iVar1 != 0) {
        if (param_1 == 0x8003) {
          FUN_0090868c(local_70,uVar2,iVar1);
        }
        else if (param_1 == 0x8004) {
          FUN_009084a5(local_cc,uVar2,iVar1);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  if (param_1 == 0x8003) {
    FUN_009087a4(local_70);
    *param_4 = local_18;
    param_4[1] = uStack_14;
    param_4[2] = uStack_10;
    param_4[3] = uStack_c;
  }
  else if (param_1 == 0x8004) {
    FUN_009085a5(local_cc,param_4);
  }
LAB_008ca71b:
  FUN_0045228a();
  return;
}

