// FUN_00676c60 at 00676c60

undefined4 *
FUN_00676c60(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  
  if (param_3 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3));
  }
  FUN_0056ef40();
  *param_1 = jet::internal::CVertexBufferBase::LockJob::vftable;
  param_1[4] = param_3;
  if (param_3 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3));
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 1;
  if (param_3 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *param_1 = ThreadCmd_CopyFToVB::vftable;
  param_1[8] = param_4;
  param_1[9] = param_5;
  param_1[10] = param_2;
  if (param_2 != (int *)0x0) {
    InterlockedIncrement(param_2 + 1);
    uVar2 = InterlockedDecrement(param_2 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_3 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

