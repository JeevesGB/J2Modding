// FUN_008e4572 at 008e4572

void __thiscall
FUN_008e4572(int *param_1,undefined4 *param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  int local_48 [3];
  undefined2 local_3c;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c = param_6;
  local_48[1] = 0;
  if ((((param_2 == (undefined4 *)0x0) || (param_3 == 0)) || (param_4 == 0)) ||
     (((param_7 != 0 || (100 < param_3)) ||
      (iVar1 = FUN_008d6a7a(*param_2,param_2[1],local_48), iVar1 == 0)))) {
LAB_008e465c:
    local_48[1] = 0x80070057;
  }
  else {
    uVar2 = 0;
    if (param_3 != 0) {
      do {
        if (*(int *)(param_4 + uVar2 * 8) == 0 && *(int *)(param_4 + 4 + uVar2 * 8) == 0)
        goto LAB_008e465c;
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_3);
    }
    iVar1 = *param_1;
    *(undefined4 *)(local_48[0] * 0x168 + 0x28c + iVar1) = param_5;
    *(undefined4 *)(local_48[0] * 0x168 + 0x290 + iVar1) = local_c;
    local_3c = 0x14;
    local_2e = DAT_00ab5534;
    uVar2 = 0;
    local_48[2] = 0;
    local_32 = 0;
    local_2a = DAT_00ab5538;
    if (param_3 != 0) {
      do {
        local_3a = *(undefined4 *)(param_4 + uVar2 * 8);
        local_36 = *(undefined4 *)(param_4 + 4 + uVar2 * 8);
        FUN_008d5e8e(local_48[0],0x10,1,local_48 + 2);
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_3);
    }
  }
  FUN_0045228a();
  return;
}

