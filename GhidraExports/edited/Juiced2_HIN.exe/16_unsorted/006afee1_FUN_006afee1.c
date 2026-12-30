// FUN_006afee1 at 006afee1

undefined4 __thiscall FUN_006afee1(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR__malloc_007651bc)(param_1);
  *(int *)((int)this + 0x20) = iVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x2c) = 0;
    uVar2 = 0xffffff9d;
  }
  else {
    *(int *)((int)this + 0x24) = iVar1;
    *(undefined4 *)((int)this + 0x2c) = param_1;
    uVar2 = 0;
  }
  return uVar2;
}

