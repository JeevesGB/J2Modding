// FUN_0057de50 at 0057de50

void __fastcall FUN_0057de50(int param_1)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_0076b59c;
  *(undefined4 *)(param_1 + 0x6c) = in_EAX;
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = uVar2;
  piVar1 = FUN_00571db0();
  uVar2 = FUN_0056e300(*(undefined4 *)(param_1 + 0x74),0x10,0,0,piVar1);
  *(undefined4 *)(param_1 + 0x78) = uVar2;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  FUN_005ceab0(0x10);
  FUN_005882c0(0x10);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  FUN_0057ee30(*(ushort *)(param_1 + 0x70),0x57e590,param_1);
  return;
}

