// FUN_005fd9d0 at 005fd9d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_005fd9d0(int *param_1,int *param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_14 [5];
  
  param_1[1] = (int)&DAT_0073562c;
  param_1[0x16] = (int)&DAT_007344bc;
  param_1[0x13] = (int)jet::public_interface::IInterface::vftable;
  param_1[0x14] = 0x4001;
  param_1[0x15] = (int)jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(param_1[0x16] + 4) + 0x58 + (int)param_1) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(param_1[0x16] + 4) + 0x54 + (int)param_1) = *(int *)(param_1[0x16] + 4) + -8;
  FUN_00619340(param_2);
  *param_1 = (int)jet::internal::CRenderTarget_Offscreen::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::internal::CRenderTarget_Offscreen::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 8) + 4 + (int)param_1) =
       jet::internal::CRenderTarget_Offscreen::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x48;
  iVar1 = *(int *)(DAT_007d472c + 0x7a0);
  param_1[5] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  FUN_005fe480();
  param_1[7] = 0;
  FUN_005d2360();
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_005fe480();
  param_1[0x11] = 0;
  param_1[0xf] = param_5;
  param_1[0xd] = param_3;
  param_1[0xe] = param_4;
  piVar3 = param_6;
  if (param_6 != (int *)0x0) {
    InterlockedIncrement(param_6 + 1);
  }
  FUN_005fd650(param_1,param_2,1,piVar3);
  DAT_00769924 = DAT_00769924 + 1;
  local_14[1] = 0;
  local_14[0] = 0;
  local_14[2] = 0;
  FUN_005f7c10();
  _DAT_0079c7dc = (DAT_007af954 - DAT_007af950) / 0x18;
  FUN_005f7bb0(local_14);
  param_1[9] = 0;
  if (param_6 != (int *)0x0) {
    uVar2 = InterlockedDecrement(param_6 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*param_6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

