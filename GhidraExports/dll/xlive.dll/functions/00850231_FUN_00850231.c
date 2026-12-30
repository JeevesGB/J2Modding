// FUN_00850231 at 00850231

int __thiscall FUN_00850231(int param_1,undefined4 param_2,int param_3)

{
  u_short uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x98) != 1) {
    return -0x7fafffee;
  }
  uVar1 = ntohs(*(u_short *)(param_3 + 1));
  if (uVar1 == 0) {
    (**(code **)(*(int *)(param_1 + 0xc) + 0x24))(0);
    return 0;
  }
  uVar1 = ntohs(*(u_short *)(param_3 + 1));
  iVar2 = FUN_0085b6aa(uVar1,param_1 + 0x9c);
  if (-1 < iVar2) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0xc);
    uVar1 = ntohs(*(u_short *)(param_3 + 1));
    *(uint *)(param_1 + 8) = (uint)uVar1;
    *(undefined4 *)(param_1 + 0x98) = 2;
    FUN_00846678(param_1 + 0x10);
    iVar2 = 3;
  }
  return iVar2;
}

