// FUN_005b65e0 at 005b65e0

void __thiscall FUN_005b65e0(void *this,float *param_1)

{
  int iVar1;
  float local_30 [12];
  
  FUN_0040d4db((void *)((int)this + 0x2c),param_1);
  FUN_005cc840((int)this + 100,(undefined8 *)local_30);
  iVar1 = *(int *)((int)this + 0x100);
  if (iVar1 != *(int *)((int)this + 0x104)) {
    do {
      FUN_005b65e0(*(void **)(iVar1 + 4),local_30);
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)((int)this + 0x104));
  }
  return;
}

