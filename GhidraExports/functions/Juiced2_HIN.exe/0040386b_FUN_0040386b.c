// FUN_0040386b at 0040386b

undefined4 __thiscall
FUN_0040386b(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  bVar1 = FUN_00403845(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(int *)this + 4))
                      (0xffffffff,0xffffffff,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}

