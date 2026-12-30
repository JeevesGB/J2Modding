// FUN_004e1236 at 004e1236

int FUN_004e1236(void)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x34,0x10,0,0,piVar1);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    FUN_0040c924((undefined4 *)(iVar2 + 0x10));
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(in_EAX + 0x10);
    FUN_004c1004();
  }
  return iVar2;
}

