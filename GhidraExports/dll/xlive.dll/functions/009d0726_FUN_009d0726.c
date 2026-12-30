// FUN_009d0726 at 009d0726

void __fastcall FUN_009d0726(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_4c;
  int local_48;
  undefined1 local_44 [20];
  undefined1 local_30 [20];
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_48 = 0;
  local_4c = 0;
  if (*(int *)(param_1 + 0x2c) == 0) {
LAB_009d077e:
    FUN_00547c82(local_1c,10,&DAT_00402c3c);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    iVar3 = FUN_009d04c7(uVar2,uVar1,&local_4c);
    if (iVar3 < 0) goto LAB_009d0812;
    iVar3 = FUN_009d05ab(uVar2,uVar1,&local_48);
    if (iVar3 < 0) goto LAB_009d0812;
    if (local_48 == 0) goto LAB_009d077e;
    FUN_00547c82(local_1c,10,&DAT_0043831c,local_48);
  }
  FUN_009d0446(*(undefined4 *)(param_1 + 0x18),local_1c);
  if (local_4c == 0) {
    FUN_00547c82(local_30,10,&DAT_00402c3c);
  }
  else {
    FUN_00547c82(local_30,10,&DAT_0043831c,local_4c);
  }
  FUN_009d0446(*(undefined4 *)(param_1 + 0x1c),local_30);
  FUN_00547c82(local_44,10,&DAT_00402c3c);
  FUN_009d0446(*(undefined4 *)(param_1 + 0x20),local_44);
LAB_009d0812:
  FUN_0045228a();
  return;
}

