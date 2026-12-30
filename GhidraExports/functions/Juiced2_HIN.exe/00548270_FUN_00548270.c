// FUN_00548270 at 00548270

undefined4 FUN_00548270(char *param_1)

{
  int *piVar1;
  char *_Str1;
  int in_EAX;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  _Str1 = param_1;
  if (*(int *)(in_EAX + 0x130) != 0) {
    if (param_1 == (char *)0x0) goto LAB_00548358;
    pcVar2 = FUN_00570320();
    if (((pcVar2 == (char *)0x0) && (*(int *)(in_EAX + 0x130) != 0)) &&
       (iVar3 = __stricmp(_Str1,*(char **)(*(int *)(in_EAX + 0x130) + 0x10)), iVar3 == 0)) {
      return 0;
    }
  }
  if (_Str1 != (char *)0x0) {
    iVar3 = *(int *)(*(int *)(in_EAX + 0x3c) + 0xcc);
    iVar5 = *(int *)(iVar3 + 0xfc);
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + iVar5 + 8));
    }
    FUN_0061a840(*(void **)(iVar3 + 0x100),(int *)&param_1,_Str1,iVar5);
    FUN_00548490(in_EAX,(int *)&param_1);
    if (param_1 != (char *)0x0) {
      piVar1 = (int *)(param_1 + *(int *)(*(int *)(param_1 + 8) + 4) + 8);
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) != 0) {
        return 1;
      }
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
      return 1;
    }
    return 0;
  }
LAB_00548358:
  param_1 = (char *)0x0;
  FUN_00548490(in_EAX,(int *)&param_1);
  return 1;
}

