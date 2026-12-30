// FUN_00564be0 at 00564be0

undefined4 FUN_00564be0(int param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *this;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  piVar1 = (int *)(param_1 + 0x150);
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    *piVar1 = 0;
  }
  iVar5 = FUN_005f3a20(*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xcc) + 0x108),param_2,piVar1,
                       '\x01');
  if (iVar5 == 0) {
    return 0;
  }
  pcVar6 = param_2;
  do {
    cVar2 = *pcVar6;
    pcVar6[(param_1 + 0x174) - (int)param_2] = cVar2;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  if ((*(int *)(param_1 + 0x48) != 0) &&
     (this = *(void **)(*(int *)(param_1 + 0x48) + 4), this != (void *)0x0)) {
    FUN_00564b10(this,param_2);
  }
  return 1;
}

