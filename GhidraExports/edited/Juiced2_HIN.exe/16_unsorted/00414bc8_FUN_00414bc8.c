// FUN_00414bc8 at 00414bc8

int * __fastcall FUN_00414bc8(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar1 = (int *)(in_EAX + 0x90);
  if (((*piVar1 == 0) && (*(int *)(*(int *)(in_EAX + 0xc) + 0x10) != 0)) &&
     (piVar3 = (int *)FUN_00404687(*(undefined4 *)(*(int *)(in_EAX + 0xc) + 0x10),0), *piVar3 != 0))
  {
    piVar3 = FUN_00571db0();
    puVar4 = (undefined4 *)FUN_00401063(0x18,0x10,0,0,piVar3);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_00414af2(puVar4,in_EAX);
    }
    piVar3 = (int *)FUN_00453954();
    if (*piVar3 != *piVar1) {
      if (*piVar3 != 0) {
        FUN_0056f0c0();
      }
      iVar2 = *piVar1;
      *piVar1 = *piVar3;
      if (iVar2 != 0) {
        FUN_0056f0d0();
      }
    }
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
  }
  return piVar1;
}

