// FUN_006ae65a at 006ae65a

undefined4 __thiscall FUN_006ae65a(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)((int)this + 0x1c);
  uVar4 = 1;
  FUN_006aa007(puVar1);
  while (*(int *)((int)this + 0x24) != 0) {
    puVar2 = (undefined4 *)FUN_006aa01b((int)puVar1);
    iVar3 = (**(code **)*puVar2)(param_1);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    FUN_006aa00d((int)puVar1);
  }
  return uVar4;
}

