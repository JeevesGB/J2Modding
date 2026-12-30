// FUN_005cc020 at 005cc020

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005cc020(void *this,int param_1,int *param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)((int)this + 0xa3c) != 0) {
    if ((*(uint *)(*param_2 + 0x28) & ~DAT_007a0ccc & 0x800) != 0) {
      if (*(int *)(*(int *)(*param_2 + 0x20) + 0x14) != 0) {
        FUN_00625ee0(param_2,param_4);
      }
      iVar2 = FUN_0062c460();
      *(undefined4 *)(iVar2 + 0x5008) = 0;
    }
    if (((*(uint *)(*param_2 + 0x28) & ~DAT_007a0ccc & 0x4000) != 0) &&
       (fVar1 = *(float *)(*(int *)(*param_2 + 0x20) + 0x10), fVar1 != 0.0)) {
      FUN_006873c0(fVar1,param_2,param_4);
    }
    uVar3 = DAT_007a0ccc;
    *(int *)(param_1 + 0x45c) = (int)this + 0x778;
    if ((*(uint *)(*param_2 + 0x28) & ~uVar3 & 0x400) != 0) {
      if ((_DAT_007deca4 & 1) == 0) {
        _DAT_007deca4 = _DAT_007deca4 | 1;
        DAT_007d49f8 = 0;
        _atexit((_func_4879 *)&DAT_006dd060);
      }
      iVar2 = DAT_007d49f8;
      uVar3 = *(uint *)(*param_2 + 0x28) & ~DAT_007a0ccc;
      uVar4 = (uint)((uVar3 & 0x80000) != 0);
      if ((uVar3 & 0x100000) != 0) {
        uVar4 = uVar4 | 2;
      }
      if ((uVar3 & 0x40000) != 0) {
        uVar4 = uVar4 | 4;
      }
      if ((uVar3 & 0x400000) != 0) {
        uVar4 = uVar4 | 8;
      }
      if (*(int *)((int)this + 0xad4) != 0) {
        FUN_005cbcd0(this,param_1,param_4,*(float *)(*param_2 + 0x90),uVar4);
      }
      if (iVar2 != 0) {
        DAT_007d49f8 = 0;
      }
    }
    uVar3 = ~DAT_007a0ccc;
    if ((*(uint *)(*param_2 + 0x28) & uVar3 & 0x40000) != 0) {
      *(undefined4 *)(param_1 + 0x45c) = 0;
    }
    if ((*(uint *)(*param_2 + 0x28) & uVar3 & 0x1bf) != 0) {
      FUN_005b5d90(*(int *)((int)this + 0x9b8),param_1,param_2,param_4);
      FUN_005ccdd0(*(int *)((int)this + 0x9bc),param_1,param_2,param_4);
    }
    uVar3 = ~DAT_007a0ccc;
    if ((*(uint *)(*param_2 + 0x28) & uVar3 & 0x40000) == 0) {
      *(undefined4 *)(param_1 + 0x45c) = 0;
    }
    if ((*(uint *)(*param_2 + 0x28) & uVar3 & 0x800) != 0) {
      FUN_0062c460();
    }
  }
  return;
}

