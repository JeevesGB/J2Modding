// FUN_006a9d07 at 006a9d07

void __fastcall FUN_006a9d07(undefined4 *param_1)

{
  int iVar1;
  void *this;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_006e0310;
  if ((void *)param_1[2] == (void *)0x0) {
    iVar1 = FUN_006a8793();
    if (iVar1 != 0) {
      iVar1 = FUN_006a8793();
      iVar1 = FUN_006a8aa1(iVar1);
      if (iVar1 != 0) {
        puVar2 = param_1;
        iVar1 = FUN_006a8793();
        this = (void *)FUN_006a8aa1(iVar1);
        FUN_006ac022(this,(int)puVar2);
      }
    }
  }
  else {
    FUN_006ae5d8((void *)param_1[2],(int)param_1);
  }
  if (param_1[1] != 0) {
    (*(code *)PTR__free_007651b8)(param_1[1]);
    param_1[1] = 0;
  }
  return;
}

