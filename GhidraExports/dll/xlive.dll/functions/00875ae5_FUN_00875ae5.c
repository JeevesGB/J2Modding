// FUN_00875ae5 at 00875ae5

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00875ae5(int param_1,int *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int local_110 [3];
  int local_104 [6];
  undefined1 local_ec [228];
  undefined4 local_8;
  
  uVar8 = 0;
  local_8 = 0;
  memset(local_110 + 1,0,0x104);
  local_110[0] = *param_2;
  iVar2 = param_2[9];
  local_110[1] = 0;
  piVar7 = local_110 + 3;
  piVar4 = param_2;
  do {
    iVar3 = piVar4[1];
    piVar7[-1] = iVar3;
    if ((uVar8 != 0) && (*piVar4 != iVar3)) {
      local_110[1] = 1;
    }
    piVar7[1] = param_2[10];
    piVar7[2] = param_2[0xb];
    piVar7[3] = param_2[0xc];
    piVar7[4] = param_2[0xd];
    piVar7[5] = param_2[0xe];
    uVar1 = *(undefined1 *)((int)param_2 + uVar8 + 0x3c);
    *piVar7 = iVar2;
    *(undefined1 *)(piVar7 + 6) = uVar1;
    uVar8 = uVar8 + 1;
    piVar7 = piVar7 + 8;
    piVar4 = piVar4 + 1;
  } while (uVar8 < 8);
  uVar5 = (**(code **)(**(int **)(param_1 + 4) + 0x50))
                    (*(int **)(param_1 + 4),local_110,
                     -(uint)(param_3 != (undefined4 *)0x0) & (uint)&local_8);
  if (param_3 != (undefined4 *)0x0) {
    uVar6 = FUN_0087470c(param_1,local_8);
    *param_3 = uVar6;
  }
  return uVar5;
}

