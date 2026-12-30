// FUN_00539860 at 00539860

undefined4 FUN_00539860(char *param_1)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  char *_Str2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar3 = (undefined4 *)(in_EAX + 0xc);
  (**(code **)(*(int *)(in_EAX + 0xc) + 8))();
  if (param_1 == (char *)0x0) {
    puVar3 = (undefined4 *)*puVar3;
    iVar2 = (*(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10) >> 2) + -1;
    if (-1 < iVar2) {
      uVar1 = *(undefined4 *)(*(int *)(in_EAX + 0x10) + iVar2 * 4);
      (*(code *)*puVar3)();
      return uVar1;
    }
  }
  else {
    uVar4 = 0;
    if (*(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10) >> 2 != 0) {
      do {
        _Str2 = (char *)(**(code **)(**(int **)(*(int *)(in_EAX + 0x10) + uVar4 * 4) + 0x20))();
        iVar2 = __stricmp(param_1,_Str2);
        if (iVar2 == 0) {
          uVar1 = *(undefined4 *)(*(int *)(in_EAX + 0x10) + uVar4 * 4);
          (**(code **)*puVar3)();
          return uVar1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(in_EAX + 0x14) - *(int *)(in_EAX + 0x10) >> 2));
    }
    puVar3 = (undefined4 *)*puVar3;
  }
  (*(code *)*puVar3)();
  return 0;
}

