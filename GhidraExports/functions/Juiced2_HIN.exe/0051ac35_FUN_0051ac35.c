// FUN_0051ac35 at 0051ac35

void __fastcall FUN_0051ac35(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int extraout_EDX;
  undefined4 *puVar3;
  undefined1 local_2c [4];
  char local_28 [4];
  undefined1 auStack_24 [28];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_004f4b92();
  *(undefined1 *)(extraout_EDX + 0x10) = 1;
  *(undefined4 *)(param_2 + 0x85c) = 0;
  *(undefined4 *)(param_2 + 0x880) = 0;
  *(undefined1 *)(param_2 + 0x8a5) = 0;
  *(undefined1 *)(param_2 + 0x858) = 0xff;
  *(undefined4 *)(param_2 + 0x878) = 1;
  *(undefined4 *)(param_2 + 0x874) = 8;
  *(undefined1 *)(param_2 + 0x8a4) = 1;
  FUN_004241df("ParisDrift1");
  FUN_004f4bd8();
  FUN_004f4c24(0);
  *(undefined1 **)(DAT_007992a8 + 0x48) = (undefined1 *)(param_2 + 0x858);
  FUN_004f495f();
  FUN_00570730(DAT_007992b8,local_28,"carsetups\\%s_ursula");
  puVar2 = (undefined4 *)(local_2c + 3);
  do {
    puVar3 = puVar2;
    puVar2 = (undefined4 *)((int)puVar3 + 1);
  } while (*(char *)((int)puVar3 + 1) != '\0');
  *(undefined4 *)((int)puVar3 + 1) = 0x7461642e;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  __strlwr(local_28);
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(local_2c,local_28,0);
  if (local_2c == (undefined1  [4])0x0) {
    FUN_005169e2();
    FUN_0046cdec();
    puVar2 = (undefined4 *)FUN_005169e2();
    puVar2 = *(undefined4 **)*puVar2;
  }
  else {
    piVar1 = (int *)FUN_005169e2();
    if ((piVar1[1] - *piVar1 & 0xfffffffcU) == 0) {
      FUN_0051a8f3();
    }
    puVar2 = (undefined4 *)FUN_005169e2();
    puVar2 = *(undefined4 **)*puVar2;
    FUN_0046b8e6(puVar2,(undefined4 *)local_2c);
    FUN_0046d5c4();
    FUN_0046dac4(puVar2 + 0x38,5,0.0,0.0,0.0,"T.K.",0,0);
  }
  FUN_00520461(puVar2);
  if (local_2c != (undefined1  [4])0x0) {
    FUN_0056f0d0();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

