// FUN_004f3744 at 004f3744

undefined4 * __thiscall FUN_004f3744(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_00457a84();
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  FUN_00673590();
  FUN_0040cb25("");
  FUN_0040cb25("");
  FUN_0040cb25("");
  FUN_0040cb25("");
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x34,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00485472();
  }
  FUN_00453954();
  FUN_00499ee3();
  if (this != (void *)0x0) {
    FUN_0056f0d0();
  }
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x6c,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_0049571b();
  }
  FUN_00453954();
  FUN_0042a213();
  if (this != (void *)0x0) {
    FUN_0056f0d0();
  }
  param_1[9] = param_1[9] & 0xfffffa7f | 0x200;
  FUN_0042a213();
  param_1[0xb] = param_1[0xb] & 0xfffffffe;
  return param_1;
}

