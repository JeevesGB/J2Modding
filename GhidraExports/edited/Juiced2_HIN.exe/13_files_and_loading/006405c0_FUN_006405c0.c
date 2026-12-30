// FUN_006405c0 at 006405c0

void FUN_006405c0(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x18,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00640410();
    FUN_00576680();
    return;
  }
  FUN_00576680();
  return;
}

