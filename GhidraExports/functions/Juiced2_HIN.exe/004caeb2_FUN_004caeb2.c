// FUN_004caeb2 at 004caeb2

undefined4 __thiscall FUN_004caeb2(void *this,int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)this + 0x30);
  iVar2 = 5;
  do {
    uVar1 = (**(code **)(*param_1 + 8))();
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}

