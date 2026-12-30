// FUN_0049d580 at 0049d580

/* WARNING: Removing unreachable block (ram,0x0049d603) */
/* WARNING: Removing unreachable block (ram,0x0049d647) */

int * FUN_0049d580(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = 0;
  FUN_00457a84();
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  FUN_00673590();
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_0042a213();
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x34,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00485472();
  }
  FUN_00453954();
  FUN_00499ee3();
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x6c,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_0049571b();
  }
  FUN_00453954();
  FUN_0042a213();
  param_1[9] = param_1[9] & 0xfffffa7fU | 0x200;
  FUN_004f3ee7(param_1,param_2);
  param_1[0xb] = param_1[0xb] & 0xfffffffe;
  return param_1;
}

