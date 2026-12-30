// FUN_004194c5 at 004194c5

undefined4 __thiscall FUN_004194c5(void *this,int *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  puVar3 = (undefined4 *)((int)this + 0x10);
  do {
    uVar2 = FUN_00425014(pcVar1);
    *puVar3 = uVar2;
    puVar3 = puVar3 + 1;
    pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  } while (pcVar1 != (char *)0x0);
  return 1;
}

