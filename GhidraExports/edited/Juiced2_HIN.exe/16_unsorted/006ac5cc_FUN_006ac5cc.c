// FUN_006ac5cc at 006ac5cc

undefined4 __thiscall FUN_006ac5cc(void *this,int *param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_006a9ef1(param_2);
  if (iVar2 == 0) {
    iVar2 = -300;
  }
  else {
    if (param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)((int)this + 0x28);
      FUN_006aa007(puVar1);
      iVar2 = *(int *)((int)this + 0x30);
      while (iVar2 != 0) {
        iVar2 = FUN_006aa01b((int)puVar1);
        iVar2 = FUN_006abc23(param_2,*(char **)(iVar2 + 4));
        if (iVar2 == 0) {
          iVar2 = *param_1;
          uVar3 = FUN_006aa01b((int)puVar1);
          (**(code **)(iVar2 + 0x1c))(uVar3);
          iVar2 = FUN_006aa01b((int)puVar1);
          FUN_006ac022(this,iVar2);
          FUN_006aa007(puVar1);
        }
        else {
          FUN_006aa00d((int)puVar1);
        }
        iVar2 = *(int *)((int)this + 0x30);
      }
      return 0;
    }
    iVar2 = -400;
  }
  uVar3 = FUN_006a9f13((int)this,iVar2);
  return uVar3;
}

