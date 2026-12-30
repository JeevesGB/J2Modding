// FUN_0067dc80 at 0067dc80

int FUN_0067dc80(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_4;
  
  iVar3 = param_1;
  pcVar1 = (char *)(param_1 + 4);
  uVar6 = 1;
  param_1 = 1;
  FUN_004320d2();
  if (*pcVar1 != '\0') {
    piVar4 = FUN_0067b7e0(&local_4,param_2);
    iVar2 = *piVar4;
    if (iVar2 != *(int *)(iVar3 + 0x124)) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
      }
      iVar2 = *(int *)(iVar3 + 0x124);
      *(int *)(iVar3 + 0x124) = *piVar4;
      if (iVar2 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
        uVar5 = InterlockedDecrement(piVar4 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (local_4 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(local_4 + 8) + 4) + 8 + local_4);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    uVar6 = 1;
    if (*(int *)(iVar3 + 0x124) != 0) goto LAB_0067ddaa;
    FUN_004320d2();
    FUN_00679fc0("missing texture %s\n");
    param_1 = 0;
    uVar6 = 0;
  }
  if (*(int *)(iVar3 + 0x124) == 0) {
    return uVar6;
  }
LAB_0067ddaa:
  if (((*(char *)(iVar3 + 100) != '\0') && (*pcVar1 != '\0')) && (*(int *)(iVar3 + 0x128) == 0)) {
    FUN_0067b7e0(&local_4,param_2);
    FUN_0040c639();
    FUN_0040c61c(&local_4);
    if (*(int *)(iVar3 + 0x128) == 0) {
      FUN_004320d2();
    }
    if (((*(int *)(iVar3 + 0x124) != 0) && (*(char *)(iVar3 + 0xc4) != '\0')) &&
       (*(int *)(iVar3 + 300) == 0)) {
      FUN_0067b7e0((int *)&param_2,param_2);
      FUN_0040c639();
      FUN_0040c61c((int *)&param_2);
    }
    return param_1;
  }
  return uVar6;
}

