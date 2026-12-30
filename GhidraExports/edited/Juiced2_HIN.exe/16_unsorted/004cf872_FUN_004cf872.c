// FUN_004cf872 at 004cf872

void FUN_004cf872(int param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  undefined4 extraout_ECX;
  void *this;
  void *this_00;
  void *this_01;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_14;
  
  iVar2 = FUN_00466e62(*(int *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x48) = param_2;
  if (param_3 != 0) {
    local_14 = 0;
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    FUN_004cf622(&local_28,param_1);
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) + 10.0;
    pfVar1 = (float *)(param_1 + 0x58);
    *pfVar1 = *pfVar1 * 0.01;
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) * 0.01;
    *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) * 0.01;
    if (iVar2 != 0) {
      FUN_0065ed80(extraout_ECX,pfVar1);
      FUN_0065ee80(*(int *)(iVar2 + 0x1a8));
      FUN_00458247();
      FUN_00650410(this,1);
      FUN_0065f7d0();
      FUN_004ced50(this_00,iVar2);
      FUN_0065f7d0();
      *(undefined4 *)(*(int *)(iVar2 + 0x1a8) + 0x1090) = 0x4402e653;
      FUN_00650410(this_01,1);
    }
    *pfVar1 = *pfVar1 * 100.0;
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) * 100.0;
    *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) * 100.0;
    if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
      FUN_005fcd50(*(undefined4 **)(param_1 + 0x28),pfVar1);
    }
  }
  return;
}

