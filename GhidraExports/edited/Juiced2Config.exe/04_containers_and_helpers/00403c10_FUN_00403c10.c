// FUN_00403c10 at 00403c10

undefined4 * __thiscall FUN_00403c10(void *this,undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)((int)this + 8);
  uVar2 = *(uint *)((int)this + 4);
  *param_1 = 0;
  if (uVar1 < uVar2) {
    FUN_00406306();
  }
  *param_1 = this;
  param_1[1] = uVar1;
  return param_1;
}

