// FUN_00403be0 at 00403be0

undefined4 * __thiscall FUN_00403be0(void *this,undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 4);
  uVar1 = *(uint *)((int)this + 8);
  *param_1 = 0;
  if (uVar1 < uVar2) {
    FUN_00406306();
  }
  *param_1 = this;
  param_1[1] = uVar2;
  return param_1;
}

