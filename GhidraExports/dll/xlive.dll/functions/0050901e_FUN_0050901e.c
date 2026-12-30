// FUN_0050901e at 0050901e

int __thiscall
FUN_0050901e(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint local_c;
  int local_8;
  
  uVar2 = 0;
  local_8 = 0;
  FUN_00547751(param_1 + 0xc,1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_5;
  iVar1 = FUN_00500492();
  *(uint *)(param_1 + 0x40) = (uint)(iVar1 == 0);
  if ((DAT_00a6eff8 & param_2) != 0 || (DAT_00a6effc & param_3) != 0) {
    local_c = 0x80000000;
    piVar3 = &DAT_00a6efe8;
    do {
      if ((DAT_00a6eff8 & uVar2 & param_2) != 0 || (DAT_00a6effc & local_c & param_3) != 0) {
        if (*piVar3 != piVar3[-1]) {
          local_8 = FUN_00508896(param_1 + 0x28,piVar3[-1],*piVar3 + -1,piVar3[3],param_4);
        }
      }
      uVar2 = uVar2 >> 1 | local_c << 0x1f;
      local_c = local_c >> 1;
      piVar3 = piVar3 + -5;
    } while (0xa6eafb < (int)piVar3);
    if ((local_8 != 0) && (*(int *)(param_1 + 0x40) != 0)) {
      FUN_00508d15();
    }
  }
  return local_8;
}

