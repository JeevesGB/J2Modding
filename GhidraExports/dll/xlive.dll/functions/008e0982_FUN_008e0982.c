// FUN_008e0982 at 008e0982

void __thiscall
FUN_008e0982(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,int param_6,
            undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  int local_10 [3];
  
  local_10[2] = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10[0] = param_6;
  local_10[1] = param_7;
  iVar6 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  if (iVar6 != 0) {
    iVar1 = param_3 * 0xd8 + 0x30 + iVar6;
    iVar2 = 2;
    bVar5 = true;
    piVar3 = local_10;
    piVar4 = (int *)(iVar1 + 0x1c);
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *piVar3 == *piVar4;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      FUN_008db9c9();
      *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) & 0xf7ffffff;
      *(undefined4 *)(iVar1 + 0x38) = 0;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined4 *)(iVar1 + 0x30) = 0;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      FUN_008e0726(iVar6,param_3);
      FUN_008db9d3();
    }
  }
  FUN_0045228a(iVar6,param_1);
  return;
}

