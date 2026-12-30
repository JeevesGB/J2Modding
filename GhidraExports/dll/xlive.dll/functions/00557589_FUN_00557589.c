// FUN_00557589 at 00557589

undefined4 __thiscall FUN_00557589(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = uVar1;
  FUN_00557262(uVar1);
  return 0;
}

