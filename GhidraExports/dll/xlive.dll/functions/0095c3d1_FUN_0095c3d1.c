// FUN_0095c3d1 at 0095c3d1

int __thiscall FUN_0095c3d1(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_0093c174(param_1[0x2b],&local_8,1,1,0);
  if ((-1 < iVar1) && (iVar1 = FUN_0095c281(param_2,local_8), -1 < iVar1)) {
    FUN_00942c3e(local_8,0);
    iVar1 = *param_1;
    if (param_1[0xb] != 0) {
      iVar1 = param_1[0xb];
    }
    uVar3 = local_8;
    uVar2 = FUN_0093eb98(iVar1);
    iVar1 = FUN_00938c90(uVar2,uVar3);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1[0x2d] + param_2 * 4) = local_8;
      iVar1 = 0;
    }
  }
  return iVar1;
}

