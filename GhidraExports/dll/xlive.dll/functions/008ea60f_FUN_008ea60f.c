// FUN_008ea60f at 008ea60f

undefined4 __thiscall FUN_008ea60f(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if ((param_4 == 0) && (param_3 <= *(uint *)(param_1 + 0x1f48))) {
    uVar2 = FUN_008d90bb(param_2,param_3,0);
  }
  else {
    puVar1 = *(uint **)(*(int *)(param_1 + 8) + 0x2c);
    *puVar1 = param_3;
    puVar1[1] = param_4;
    uVar2 = 0x8007007a;
  }
  return uVar2;
}

