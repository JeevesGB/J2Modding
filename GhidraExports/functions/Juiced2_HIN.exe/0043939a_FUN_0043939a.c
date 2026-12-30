// FUN_0043939a at 0043939a

undefined4 __thiscall FUN_0043939a(void *this,int param_1)

{
  ushort *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x148);
  if ((*(byte *)(*(int *)((int)this + 0xc) + 0x1f8) & 0x40) != 0) {
    puVar1 = (ushort *)(*(int *)((int)this + 0xc) + 0x1f8);
    *puVar1 = *puVar1 & 0xffbf;
    FUN_0043930a((int)this);
  }
  if (iVar2 == 5) {
    FUN_005520a0(0,0);
    FUN_0043930a((int)this);
  }
  if (iVar2 == 0xc) {
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"extras");
  }
  return 1;
}

