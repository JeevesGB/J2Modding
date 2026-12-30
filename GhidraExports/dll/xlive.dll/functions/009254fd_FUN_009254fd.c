// FUN_009254fd at 009254fd

undefined4 FUN_009254fd(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 8) = uVar1;
  return 0;
}

