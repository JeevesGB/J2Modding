// FUN_00564b10 at 00564b10

undefined4 __thiscall FUN_00564b10(void *this,char *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  void *this_00;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  
  piVar1 = (int *)((int)this + 0x14c);
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar3 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    *piVar1 = 0;
  }
  pcVar6 = param_1;
  do {
    cVar2 = *pcVar6;
    pcVar6[(int)this + (0x154 - (int)param_1)] = cVar2;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  iVar7 = FUN_005f3a20(*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0x108),param_1,piVar1,
                       '\x01');
  if (iVar7 == 0) {
    *piVar1 = 0;
    return 0;
  }
  uVar4 = *(undefined4 *)(*piVar1 + 0x18);
  *(undefined4 *)(*piVar1 + 0x18) = 1;
  if ((*(int *)((int)this + 0x48) != 0) &&
     (this_00 = *(void **)(*(int *)((int)this + 0x48) + 4), this_00 != (void *)0x0)) {
    FUN_00564b10(this_00,param_1);
  }
  *(undefined4 *)(*piVar1 + 0x18) = uVar4;
  return 1;
}

