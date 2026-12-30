// FUN_00405090 at 00405090

void __thiscall
FUN_00405090(void *this,undefined4 *param_1,void *param_2,undefined4 *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)((int)this + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)((int)this + 8) - uVar1) >> 2 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)((int)this + 8) < uVar1) {
      FUN_00406306();
    }
    if ((param_2 == (void *)0x0) || (param_2 != this)) {
      FUN_00406306();
    }
    iVar2 = (int)((int)param_3 - uVar1) >> 2;
  }
  FUN_00404d30(this,param_2,param_3,1,param_4);
  uVar1 = *(uint *)((int)this + 4);
  if (*(uint *)((int)this + 8) < uVar1) {
    FUN_00406306();
  }
  uVar1 = uVar1 + iVar2 * 4;
  if ((*(uint *)((int)this + 8) < uVar1) || (uVar1 < *(uint *)((int)this + 4))) {
    FUN_00406306();
  }
  param_1[1] = uVar1;
  *param_1 = this;
  return;
}

