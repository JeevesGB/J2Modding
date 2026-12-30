// FUN_005bc000 at 005bc000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_005bc000(undefined4 *param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  uint *lpAddend;
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  LONG LVar6;
  int *piVar7;
  undefined4 *puVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  byte *pbVar9;
  int iVar10;
  byte *_Str1;
  int local_54;
  int local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  int local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  int local_30 [11];
  
  if (param_2 != 0) {
    InterlockedExchangeAdd((LONG *)(param_2 + 4),0x4000);
  }
  *param_1 = jet::internal::SceneCommand::Command::vftable;
  param_1[1] = param_3;
  param_1[2] = param_5;
  param_1[3] = 1;
  param_1[4] = param_2;
  if (param_2 != 0) {
    InterlockedExchangeAdd((LONG *)(param_2 + 4),0x4000);
  }
  _DAT_007a0cc4 = _DAT_007a0cc4 + 1;
  if (param_2 != 0) {
    FUN_0056f130();
  }
  iVar1 = param_1[1];
  *param_1 = jet::internal::SceneCommand::AddAlias::vftable;
  iVar10 = *(int *)(param_1[4] + 0x1c);
  if (iVar10 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 8 + iVar10),0x4000);
  }
  local_48 = *(undefined4 *)(iVar10 + 0x18);
  FUN_0056f130();
  iVar10 = 1;
  local_34 = 1;
  local_30[0] = 2;
  local_30[1] = 3;
  local_30[2] = 4;
  local_30[3] = 5;
  local_30[4] = 6;
  local_30[5] = 7;
  local_30[6] = 8;
  local_30[7] = 0;
  local_30[8] = 9;
  local_30[9] = 0xb;
  local_54 = 0;
  local_40 = 0;
  while( true ) {
    _Str1 = (byte *)(iVar1 + 0x28);
    iVar3 = _strncmp((char *)_Str1,"arg",3);
    iVar4 = extraout_ECX;
    if ((((iVar3 != 0) ||
         (iVar3 = FID_conflict__sscanf((char *)_Str1,"arg%d",&local_4c), iVar4 = extraout_ECX_00,
         iVar3 != 1)) || (iVar4 = local_4c, param_4[1] - *param_4 >> 2 <= local_4c)) ||
       (pbVar9 = *(byte **)(*param_4 + local_4c * 4), pbVar9 == (byte *)0x0)) {
      pbVar9 = _Str1;
    }
    iVar4 = FUN_005c6020(iVar4,pbVar9,(int)local_3c,iVar10);
    iVar10 = *(int *)(iVar4 + 4);
    if (iVar10 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 8 + iVar10));
      local_40 = *(int *)(iVar4 + 4);
    }
    if (local_38 != 0) {
      piVar7 = (int *)(*(int *)(*(int *)(local_38 + 4) + 4) + 4 + local_38);
      lpAddend = (uint *)(piVar7 + 1);
      uVar5 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *lpAddend;
          pcVar2 = *(code **)(*piVar7 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar2)(~(uVar5 >> 0x1f) & 1);
        }
      }
      local_38 = 0;
    }
    if (local_40 != 0) break;
    iVar10 = local_30[local_54];
    local_54 = local_54 + 1;
    if (iVar10 == 0xb) {
LAB_005bc312:
      if (param_2 != 0) {
        FUN_0056f130();
      }
      return param_1;
    }
  }
  iVar10 = *(int *)(param_1[4] + 0x1c);
  if (iVar10 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 8 + iVar10),0x4000);
  }
  FUN_005c08d0(iVar10,(int)auStack_44);
  if (iVar10 != 0) {
    FUN_0056f130();
  }
  piVar7 = FUN_00571db0();
  puVar8 = (undefined4 *)FUN_0056e300(8,0x10,0,0,piVar7);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *puVar8 = *(undefined4 *)(param_1[4] + 0x20);
    puVar8[1] = iVar1 + 8;
  }
  iVar1 = *(int *)(param_1[4] + 0x1c);
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  FUN_005c0bf0(puVar8);
  if (iVar1 != 0) {
    FUN_0056f130();
  }
  piVar7 = (int *)(*(int *)(*(int *)(local_40 + 4) + 4) + 4 + local_40);
  uVar5 = InterlockedDecrement(piVar7 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  goto LAB_005bc312;
}

