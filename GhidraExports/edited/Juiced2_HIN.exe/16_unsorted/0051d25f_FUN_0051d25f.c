// FUN_0051d25f at 0051d25f

void __thiscall FUN_0051d25f(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 0x110) != 0) {
    FUN_005245bb((undefined4 *)((int)this + 4));
  }
  *(undefined1 *)((int)this + 0xec) = 0;
  puVar3 = (undefined4 *)((int)this + 200);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = FUN_00416796(pcVar1);
  param_1 = (int *)0x0;
  *(int *)((int)this + 0xc4) = iVar2;
  FUN_0040c639();
  FUN_0040c61c((int *)&param_1);
  *(undefined1 *)((int)this + 0x44) = 0;
  *(undefined1 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x110) = 1;
  return;
}

