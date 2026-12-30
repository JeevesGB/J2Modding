// FUN_008d9785 at 008d9785

undefined4 FUN_008d9785(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((((param_2 == (int *)0x0) || (*param_2 == -1)) || (uVar1 = param_2[1], uVar1 == 0)) ||
     ((uVar1 & 0xffffff80) != 0)) {
    uVar2 = 0x80070057;
  }
  else {
    FUN_008d8b0c(param_1,*param_2,uVar1,0);
    uVar2 = 0;
  }
  return uVar2;
}

