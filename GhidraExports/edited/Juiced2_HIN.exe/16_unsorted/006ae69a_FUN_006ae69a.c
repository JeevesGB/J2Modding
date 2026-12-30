// FUN_006ae69a at 006ae69a

undefined4 __thiscall
FUN_006ae69a(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)((int)this + 0x1c);
  uVar4 = 1;
  FUN_006aa007(puVar1);
  while (*(int *)((int)this + 0x24) != 0) {
    piVar2 = (int *)FUN_006aa01b((int)puVar1);
    iVar3 = (**(code **)(*piVar2 + 4))(param_1,param_2,param_3,param_4);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    FUN_006aa00d((int)puVar1);
  }
  return uVar4;
}

