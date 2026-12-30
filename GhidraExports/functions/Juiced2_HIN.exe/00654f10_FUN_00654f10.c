// FUN_00654f10 at 00654f10

undefined4 __fastcall FUN_00654f10(int param_1)

{
  char *_Str1;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *local_8;
  int *local_4;
  
  *(undefined4 *)(param_1 + 4) = 0;
  local_8 = (int *)0x0;
  iVar1 = __stricmp((char *)(param_1 + 100),"spring");
  if (iVar1 == 0) {
    FUN_00660780();
    local_4[6] = *(int *)(param_1 + 0x90);
    local_4[3] = *(int *)(param_1 + 0x84);
    local_4[4] = *(int *)(param_1 + 0x88);
    local_4[5] = *(int *)(param_1 + 0x8c);
    local_4[7] = *(int *)(param_1 + 0x94);
    local_4[8] = *(int *)(param_1 + 0x98);
    InterlockedIncrement(local_4 + 1);
    local_8 = local_4;
    uVar2 = InterlockedDecrement(local_4 + 1);
    piVar4 = local_4;
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*local_4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  else {
    iVar1 = __stricmp((char *)(param_1 + 100),"rigid");
    if (iVar1 != 0) goto LAB_00655121;
    FUN_00660630();
    local_4[3] = *(int *)(param_1 + 0x84);
    local_4[4] = *(int *)(param_1 + 0x88);
    local_4[5] = *(int *)(param_1 + 0x8c);
    InterlockedIncrement(local_4 + 1);
    local_8 = local_4;
    FUN_005f8c70();
    piVar4 = local_4;
  }
  _Str1 = (char *)(param_1 + 8);
  iVar1 = __stricmp(_Str1,"mesh");
  if (iVar1 == 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0xd8) + 0x8c);
    if (piVar4 != (int *)*piVar3) {
      if (piVar4 != (int *)0x0) {
        InterlockedIncrement(piVar4 + 1);
      }
      iVar1 = *piVar3;
      *piVar3 = (int)piVar4;
      if (iVar1 != 0) {
        FUN_005a0220();
      }
    }
  }
  else {
    iVar1 = __stricmp(_Str1,"sphere");
    if (iVar1 == 0) {
      FUN_00654650(*(int *)(param_1 + 0xd8));
    }
    else {
      iVar1 = __stricmp(_Str1,"line");
      if (iVar1 == 0) {
        FUN_006546f0((void *)(param_1 + 0x54),*(int *)(param_1 + 0xd8),(int *)&local_8);
      }
      else {
        iVar1 = __stricmp(_Str1,"disc");
        if (iVar1 != 0) {
LAB_00655121:
          FUN_005f8c70();
          return 0;
        }
        FUN_00654800((void *)(param_1 + 0x2c),*(int *)(param_1 + 0xd8),*(float *)(param_1 + 0x50),
                     (int *)&local_8);
      }
    }
  }
  if (piVar4 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar4 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 1;
}

