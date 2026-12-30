// FUN_006425e0 at 006425e0

undefined4 *
FUN_006425e0(undefined4 *param_1,int *param_2,char *param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar5;
  bool bVar6;
  int *local_188 [66];
  char local_80 [128];
  
  local_188[0] = (int *)0x0;
  param_1[1] = &DAT_0071a938;
  param_1[0x26] = jet::public_interface::IInterface::vftable;
  param_1[0x27] = 0x4001;
  *param_1 = jet::public_interface::IFileSystem::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::public_interface::IFileSystem::vftable;
  *param_1 = jet::internal::CFileSystem_Base::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::internal::CFileSystem_Base::vftable;
  param_1[3] = 0;
  param_1[2] = 0;
  *param_1 = jet::internal::CFileSystem_JFS::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::internal::CFileSystem_JFS::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x94;
  param_1[4] = 0;
  iVar5 = *param_2;
  param_1[5] = iVar5;
  if (iVar5 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + iVar5 + 8));
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_005cced0();
  FUN_005cced0();
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = param_5;
  _strncpy((char *)(param_1 + 0xe),param_3,0x40);
  pcVar2 = _strrchr((char *)(param_1 + 0xe),0x2e);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  FUN_00570730(extraout_ECX,local_80,"%s.jfshdr");
  FUN_00639880();
  FUN_005cced0();
  FUN_00640c60();
  FUN_00641680(param_1 + 5,local_80,(int *)local_188,0);
  piVar4 = local_188[0];
  if (local_188[0] != (int *)param_1[10]) {
    if (local_188[0] != (int *)0x0) {
      InterlockedIncrement(local_188[0] + 1);
    }
    iVar5 = param_1[10];
    param_1[10] = piVar4;
    if (iVar5 != 0) {
      FUN_005a0220();
    }
  }
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    piVar4 = local_188[0];
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
      piVar4 = local_188[0];
    }
  }
  if ((piVar4 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar4 + 1), (uVar3 & 0x3fff) == 0)) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar4 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar4 = (int *)FUN_0063a3a0();
  iVar5 = *piVar4;
  if (iVar5 != param_1[0x20]) {
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    }
    iVar5 = param_1[0x20];
    param_1[0x20] = *piVar4;
    if (iVar5 != 0) {
      FUN_0056cd30();
    }
  }
  if (local_188[0] != (int *)0x0) {
    piVar4 = (int *)(*(int *)(local_188[0][1] + 4) + 4 + (int)local_188[0]);
    uVar3 = InterlockedDecrement(piVar4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar4 = (int *)param_1[0x20];
  if (piVar4 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar4[1] + 4) + 8 + (int)piVar4));
  }
  local_188[0] = piVar4;
  FUN_00639880();
  FUN_00639b10();
  if (piVar4 != (int *)0x0) {
    piVar4 = (int *)(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
    uVar3 = InterlockedDecrement(piVar4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_4 != 0) {
    FUN_006429c0((void *)param_1[0x24],(int)param_1,(void *)param_1[0x24],param_4);
  }
  (**(code **)(*(int *)param_1[5] + 0x24))();
  _strcat_s((char *)local_188,0x100,"\\");
  _strcat_s((char *)local_188,0x100,(char *)(param_1 + 0xe));
  __strupr((char *)local_188);
  bVar6 = DAT_007a0b9c != 0;
  iVar5 = extraout_ECX_00;
  if (bVar6) {
    EnterCriticalSection(DAT_007b5ae8);
    iVar5 = extraout_ECX_01;
  }
  FUN_00694c90((int *)&stack0xfffffe5c);
  FUN_00643a80((int *)&stack0xfffffe70,iVar5);
  if (bVar6) {
    LeaveCriticalSection(DAT_007b5ae8);
  }
  return param_1;
}

