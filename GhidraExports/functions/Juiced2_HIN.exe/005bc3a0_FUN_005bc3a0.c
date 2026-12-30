// FUN_005bc3a0 at 005bc3a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bc3a0(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  byte *pbVar6;
  undefined4 *unaff_ESI;
  byte *_Str1;
  undefined1 local_c [4];
  int local_8;
  
  if (param_1 != 0) {
    InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
  }
  *unaff_ESI = jet::internal::SceneCommand::Command::vftable;
  unaff_ESI[1] = param_2;
  unaff_ESI[2] = param_4;
  unaff_ESI[3] = 1;
  unaff_ESI[4] = param_1;
  if (param_1 != 0) {
    InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
  }
  _DAT_007a0cc4 = _DAT_007a0cc4 + 1;
  if (param_1 != 0) {
    FUN_0056f130();
  }
  iVar2 = unaff_ESI[1];
  *unaff_ESI = jet::internal::SceneCommand::AnimSkin::vftable;
  iVar4 = *(int *)(unaff_ESI[4] + 0x1c);
  if (iVar4 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4),0x4000);
  }
  FUN_0056f130();
  _Str1 = (byte *)(iVar2 + 8);
  iVar3 = _strncmp((char *)_Str1,"arg",3);
  iVar4 = extraout_ECX;
  if (iVar3 == 0) {
    iVar3 = FID_conflict__sscanf((char *)_Str1,"arg%d",&param_2);
    iVar4 = extraout_ECX_00;
    if (iVar3 == 1) {
      iVar4 = param_2;
      if ((param_2 < param_3[1] - *param_3 >> 2) &&
         (pbVar6 = *(byte **)(*param_3 + param_2 * 4), pbVar6 != (byte *)0x0)) goto LAB_005bc48b;
    }
  }
  pbVar6 = _Str1;
LAB_005bc48b:
  iVar4 = FUN_005c6020(iVar4,pbVar6,(int)local_c,8);
  unaff_ESI[5] = *(undefined4 *)(iVar4 + 4);
  if (local_8 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_8 + 4) + 4) + 4 + local_8);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  unaff_ESI[6] = *(undefined4 *)(iVar2 + 0x48);
  if (param_1 != 0) {
    FUN_0056f130();
  }
  return;
}

