// FUN_0041946e at 0041946e

undefined4 __thiscall FUN_0041946e(void *this,int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = FUN_004153c2(pcVar1);
  param_1 = (int *)0x0;
  *(int *)((int)this + (uint)*(byte *)((int)this + 0x38) * 4 + 0x3c) = iVar2;
  *(char *)((int)this + 0x38) = *(char *)((int)this + 0x38) + '\x01';
  FUN_0040c639();
  FUN_0040c61c((int *)&param_1);
  puVar3 = (undefined4 *)((int)this + 0x10);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  return 1;
}

