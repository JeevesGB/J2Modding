// FUN_009438bd at 009438bd

undefined4 FUN_009438bd(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (*param_3 == 5) {
    uVar1 = FUN_00883e75(param_2,param_3[1]);
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

