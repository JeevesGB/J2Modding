// FUN_00561b20 at 00561b20

undefined4 __thiscall
FUN_00561b20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    uVar2 = FUN_00560628(param_2,param_3,param_4,param_5);
  }
  else if (iVar1 == 2) {
    uVar2 = FUN_00564c2f(param_2,param_3,param_4,param_5);
  }
  else if (iVar1 == 3) {
    uVar2 = FUN_00563603(param_2,param_3,param_4,param_5);
  }
  else {
    uVar2 = 0xc004d104;
  }
  return uVar2;
}

