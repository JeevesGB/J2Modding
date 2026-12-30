// FUN_00907341 at 00907341

void __thiscall FUN_00907341(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  DWORD DVar4;
  undefined1 local_124 [8];
  undefined1 local_11c [8];
  undefined1 local_114 [4];
  undefined4 local_110;
  undefined4 *local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10c = param_3;
  if (*param_2 == 0x44c) {
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar2 = *(undefined4 *)(DAT_00ab5910 + 0x58c);
      piVar1 = (int *)(param_1 + 0x20);
      if (*piVar1 == 0) {
        FUN_0087615e(uVar2,&DAT_004365b0,piVar1);
        if (*piVar1 != 0) {
          FUN_00501197(*piVar1,&DAT_00402c3c,0,local_108,0x80);
        }
      }
      iVar3 = FUN_005048ee(uVar2,local_114,&local_110,local_11c,local_124);
      if (iVar3 == -0x7ffffff6) {
        FUN_00939d78(*(undefined4 *)(param_1 + 8),local_110);
      }
      else {
        if (iVar3 < 0) {
          *(undefined4 *)(param_1 + 0x18) = 1;
          *(int *)(param_1 + 0x24) = iVar3;
        }
        else {
          FUN_00939d78(*(undefined4 *)(param_1 + 8),100);
        }
        DVar4 = GetTickCount();
        if ((0xdab < DVar4 - *(int *)(param_1 + 0x1c)) || (*(int *)(param_1 + 0x18) != 0)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
          FUN_00938acc(*(undefined4 *)(param_1 + 4));
          FUN_0093c24b(*(undefined4 *)(param_1 + 4));
        }
      }
    }
    *local_10c = 1;
  }
  FUN_0045228a();
  return;
}

