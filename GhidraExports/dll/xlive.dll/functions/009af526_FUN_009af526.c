// FUN_009af526 at 009af526

void FUN_009af526(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      iVar1 = *(int *)(param_2 + uVar2 * 4);
      iVar1 = FUN_009aee39(*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x44),param_4,
                           param_5,0,0,0,param_1,(-(uint)(param_6 != 0) & 0x200) + 0x203);
      if (iVar1 < 0) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_3);
  }
  return;
}

