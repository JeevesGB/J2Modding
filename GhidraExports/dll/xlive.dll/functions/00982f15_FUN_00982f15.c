// FUN_00982f15 at 00982f15

int __thiscall FUN_00982f15(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  if ((uVar2 & uVar3) == 0xffffffff) {
    uVar2 = 0;
    uVar3 = 0;
  }
  if (*param_1 < 4) {
    iVar1 = -0x7feafff7;
  }
  else {
    iVar1 = param_1[8];
    if (-1 < iVar1) {
      if (uVar3 == 0) {
        *param_2 = uVar2;
        iVar1 = 0;
      }
      else {
        iVar1 = -0x7feaffff;
      }
    }
  }
  return iVar1;
}

