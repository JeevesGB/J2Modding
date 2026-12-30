// FUN_006ae3b1 at 006ae3b1

undefined4 __thiscall FUN_006ae3b1(void *this,int param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  
  if (*(int *)((int)this + 0x5c) != 1) {
    puVar1 = (undefined4 *)((int)this + 0x50);
    FUN_006aa007(puVar1);
    iVar3 = *(int *)((int)this + 0x58);
    uVar2 = 0;
    while ((iVar3 != 0 && (uVar2 < *(ushort *)((int)this + 0x4c)))) {
      if (*(int *)((int)this + 0x2c) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*(int *)((int)this + 0x2c) + 0x3c);
      }
      if (iVar3 == param_1) {
        return 0;
      }
      piVar4 = (int *)FUN_006aa01b((int)puVar1);
      if (*piVar4 == param_1) {
        FUN_006adfb5(this,param_1);
        return 1;
      }
      FUN_006aa00d((int)puVar1);
      iVar3 = *(int *)((int)this + 0x58);
      uVar2 = uVar2 + 1;
    }
  }
  return 0;
}

