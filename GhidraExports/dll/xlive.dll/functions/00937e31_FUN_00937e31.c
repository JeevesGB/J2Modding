// FUN_00937e31 at 00937e31

void __thiscall FUN_00937e31(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  
  param_4[1] = 0;
  *param_4 = 0;
  FUN_00953124(param_2,param_4 + 2,param_4 + 3);
  piVar1 = (int *)(param_1 + 0x10);
  if (((*piVar1 == 0) && (param_3 != 0)) &&
     (iVar2 = FUN_0091c00e(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 0x14),0,piVar1), iVar2 < 0)) {
    return;
  }
  FUN_0091d1a8(*piVar1,param_3,0xffffffff,*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18),param_4);
  return;
}

