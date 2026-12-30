// FUN_008e14a2 at 008e14a2

int __thiscall FUN_008e14a2(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x1f48);
  uVar3 = FUN_008e30dd();
  local_c = FUN_008d96c4(&local_14);
  iVar4 = FUN_00984ce8(&local_10,&local_18,&local_8);
  iVar2 = local_c;
  if (-1 < iVar4) {
    if (local_14 < local_10) {
      iVar4 = -0x7ff8ff86;
    }
    else if (local_10 < (uint)(local_18 + local_8)) {
      iVar4 = -0x7ff8ff91;
    }
    else {
      iVar4 = (local_10 - local_8) + local_c;
      iVar4 = FUN_0098510a(*(undefined4 *)(param_1 + 8000),*(undefined4 *)(param_1 + 0x1f44),
                           *(undefined4 *)(param_1 + 0x2160),*(undefined4 *)(param_1 + 0x2164),
                           *(undefined4 *)(iVar1 + 8),uVar3,0x10,param_1 + 0x2168,iVar1 + 0x10c8,
                           param_1,local_c,local_10,iVar4 - local_18,local_18,iVar4,local_8);
      if (-1 < iVar4) {
        *param_2 = iVar2;
      }
    }
  }
  return iVar4;
}

