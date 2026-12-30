// FUN_00942cdd at 00942cdd

undefined4 FUN_00942cdd(undefined4 param_1,float param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00953a20(param_2);
  if ((iVar1 == 0) || (*param_3 != 4)) {
    uVar2 = 0x80070057;
  }
  else {
    param_2 = (float)param_3[1];
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    FUN_00937c63(*(undefined4 *)(iVar1 + 0xc),param_2,2);
    *(float *)(iVar1 + 0x10) = param_2;
    FUN_00953e2c(*(undefined4 *)(iVar1 + 0xc),param_2);
    uVar2 = 0;
  }
  return uVar2;
}

