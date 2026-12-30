// FUN_008b35c1 at 008b35c1

uint __fastcall FUN_008b35c1(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x40) * 4);
  uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x44))
                    (*piVar1 + 0x10,*piVar1 + 0x220,*piVar1 + 0x28);
  if ((int)uVar2 < 0) {
    uVar2 = uVar2 & 0xffff;
  }
  else {
    piVar1 = (int *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x40) * 4);
    uVar2 = FUN_008a4637(*piVar1 + 0x28,*piVar1 + 0x220);
  }
  return uVar2;
}

