// FUN_00880bc1 at 00880bc1

void __fastcall FUN_00880bc1(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [8];
  undefined1 local_3c [36];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = param_1 + 0x54;
  local_58 = 0;
  iVar2 = FUN_00977514(iVar3,0x581,8,local_44,local_54,local_5c);
  if (*(int *)(param_1 + 0x1078) == 0) {
LAB_00880c43:
    if (iVar2 != 0) goto LAB_00880cac;
    puVar1 = *(undefined4 **)(param_1 + 0x44);
    local_50 = *puVar1;
    local_4c = puVar1[1];
    local_48 = puVar1[8];
    iVar3 = FUN_0087ff27();
    if (iVar3 == 0) {
      iVar2 = 0xe;
    }
    else {
      if (*(int *)(param_1 + 0x1078) == 0) {
        bVar4 = -(*(int *)(param_1 + 0x107c) != 0) & 2;
      }
      else {
        bVar4 = 1;
      }
      iVar2 = FUN_00976ee0(*(undefined4 *)(DAT_00a7900c + 0x6b0),
                           *(undefined4 *)(DAT_00a7900c + 0x6b4),&local_50,bVar4,1,param_1 + 4);
    }
    if (iVar2 != 0) goto LAB_00880cac;
  }
  else {
    if (iVar2 == 0) {
      iVar2 = FUN_00977514(iVar3,0x883,0x24,local_3c,local_54,local_5c);
      if (iVar2 == 0) {
        iVar2 = FUN_00977514(iVar3,0x884,0x10,local_18,local_54,local_5c);
        goto LAB_00880c43;
      }
    }
LAB_00880cac:
    if (iVar2 != 0x3e5) goto LAB_00880cd5;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_0087ff4a(0,-(uint)(*(int *)(param_1 + 0x1078) != 0) & 0x2000002);
  local_58 = 1;
LAB_00880cd5:
  FUN_0045228a();
  return;
}

