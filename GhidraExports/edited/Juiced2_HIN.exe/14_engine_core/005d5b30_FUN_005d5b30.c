// FUN_005d5b30 at 005d5b30

int __thiscall FUN_005d5b30(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar3 = *(int *)((int)this + param_1 * 4 + -0x3fff4);
  if (iVar3 == 0) {
    (**(code **)(*(int *)this + 4))(param_1,0,&param_1);
    piVar1 = (int *)(*(int *)(*(int *)(unaff_EDI + 4) + 4) + 4 + unaff_EDI);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    iVar3 = unaff_EDI;
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return iVar3;
}

