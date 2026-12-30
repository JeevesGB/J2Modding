// FUN_005be3b0 at 005be3b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005be3b0(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *unaff_ESI;
  char *_Str1;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    InterlockedExchangeAdd(param_1 + 1,0x4000);
  }
  *unaff_ESI = jet::internal::SceneCommand::Command::vftable;
  unaff_ESI[1] = param_2;
  unaff_ESI[2] = param_3;
  unaff_ESI[3] = 1;
  unaff_ESI[4] = piVar2;
  if (piVar2 != (int *)0x0) {
    InterlockedExchangeAdd(piVar2 + 1,0x4000);
  }
  _DAT_007a0cc4 = _DAT_007a0cc4 + 1;
  if (piVar2 != (int *)0x0) {
    FUN_0056f130();
  }
  *unaff_ESI = jet::internal::SceneCommand::ExecuteUserAction::vftable;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[8] = 0;
  param_2 = unaff_ESI[1];
  if (*(int *)(param_2 + 0x28) != 0) {
    FUN_005bbec0((void *)(param_2 + 0x2c),(int)unaff_ESI,(void *)(param_2 + 0x2c));
  }
  if ((piVar2 == (int *)0x0) || (iVar3 = FUN_0056f040((int)piVar2), piVar4 = piVar2, iVar3 == 0)) {
    piVar4 = (int *)0x0;
  }
  piVar4 = (int *)FUN_005c0eb0(piVar4);
  iVar3 = *piVar4;
  if (iVar3 != unaff_ESI[5]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(iVar3 + 4));
    }
    piVar1 = (int *)unaff_ESI[5];
    unaff_ESI[5] = *piVar4;
    if ((piVar1 != (int *)0x0) && (uVar5 = InterlockedDecrement(piVar1 + 1), (uVar5 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar4 = param_1;
  if ((param_1 != (int *)0x0) && (uVar5 = InterlockedDecrement(param_1 + 1), (uVar5 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar4 + 0xc))();
    }
    FUN_0056f130();
  }
  _Str1 = (char *)(param_2 + 8);
  iVar3 = _strncmp(_Str1,"arg",3);
  if ((((iVar3 != 0) || (iVar3 = FID_conflict__sscanf(_Str1,"arg%d",&param_1), iVar3 != 1)) ||
      (param_5 - param_4 >> 2 <= (int)param_1)) ||
     (pcVar7 = *(char **)(param_4 + (int)param_1 * 4), pcVar7 == (char *)0x0)) {
    pcVar7 = _Str1;
  }
  iVar3 = *(int *)(unaff_ESI[4] + 0x1c);
  if (iVar3 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3),0x4000);
  }
  uVar6 = FUN_005c0db0(pcVar7);
  unaff_ESI[10] = uVar6;
  if (iVar3 != 0) {
    FUN_0056f130();
  }
  if (piVar2 != (int *)0x0) {
    FUN_0056f130();
  }
  if (param_4 != 0) {
    FUN_0056e3b0(param_4);
  }
  return;
}

