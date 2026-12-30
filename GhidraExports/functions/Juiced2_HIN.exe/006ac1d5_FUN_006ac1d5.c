// FUN_006ac1d5 at 006ac1d5

int __fastcall FUN_006ac1d5(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  
  if ((*(int *)((int)param_1 + 0x6c) == 0) && (iVar2 = FUN_006ac15a(param_1), iVar2 != 0)) {
    return iVar2;
  }
  puVar1 = (undefined4 *)((int)param_1 + 0x4c);
  FUN_006aa007(puVar1);
  while (*(int *)((int)param_1 + 0x54) != 0) {
    pvVar3 = (void *)FUN_006aa01b((int)puVar1);
    FUN_006b0cc3(pvVar3);
    FUN_006aa00d((int)puVar1);
  }
  puVar1 = (undefined4 *)((int)param_1 + 0x3c);
  FUN_006aa007(puVar1);
  while (*(int *)((int)param_1 + 0x44) != 0) {
    piVar4 = (int *)FUN_006aa01b((int)puVar1);
    (**(code **)(*piVar4 + 0x10))();
    FUN_006aa00d((int)puVar1);
  }
  FUN_006b0549(*(void **)((int)param_1 + 0x6c));
  FUN_006aa807(*(void **)((int)param_1 + 0x6c));
  *(undefined4 *)((int)param_1 + 0x6c) = 0;
  FUN_006ac15a(param_1);
  return 0;
}

