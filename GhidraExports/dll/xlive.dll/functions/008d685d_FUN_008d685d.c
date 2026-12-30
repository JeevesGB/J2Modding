// FUN_008d685d at 008d685d

uint __thiscall FUN_008d685d(int param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  iVar3 = FUN_008d614d(param_1 + 0x858);
  local_8 = 0;
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x818) = 0;
    *(undefined4 *)(param_1 + 0x81c) = 0;
    *(int *)(param_1 + 0x854) = param_2;
    *(undefined4 *)(param_1 + 0x840) = *(undefined4 *)(param_2 * 0x68 + 0x44 + param_1);
    uVar2 = *(undefined4 *)(param_2 * 0x68 + 0x48 + param_1);
    *(undefined4 *)(param_1 + 0x84a) = 0;
    *(undefined4 *)(param_1 + 0x844) = uVar2;
    *(undefined2 *)(param_1 + 0x84e) = 0x96;
    *(undefined4 *)(param_1 + 0x850) = 0x1b74;
    uVar4 = FUN_008d5e73(param_3);
    if (uVar4 < 8) {
      *(short *)(param_1 + 0x848) = (short)uVar4;
      *(undefined4 *)(param_1 + 0x820) = 8;
      *(undefined4 *)(param_1 + 0x824) = 0x14;
      FUN_0097f71f(param_1 + 0x82c);
      FUN_005382d7(0xfc,0x58017,param_1 + 0x828,0);
      iVar3 = param_2 * 0x168 + param_1;
      *(undefined4 *)(iVar3 + 0x278) = *(undefined4 *)(param_1 + 0x828);
      local_8 = FUN_009820bd((undefined4 *)(param_1 + 0x820),0x2a300,
                             *(undefined4 *)(param_1 + 0x858),param_1 + 0x85c);
      if (local_8 == 0x3e5) {
        local_8 = 0;
      }
      if (local_8 == 0) {
        puVar1 = (uint *)(iVar3 + 0x27c);
        *puVar1 = *puVar1 | 2;
        *(undefined4 *)(param_1 + 0x814) = 1;
        return 0;
      }
      if (0 < (int)local_8) {
        local_8 = local_8 & 0xffff | 0x80070000;
      }
    }
    else {
      local_8 = 0x80070057;
    }
    FUN_008d6184();
  }
  return local_8;
}

