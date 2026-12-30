// FUN_0051a8f3 at 0051a8f3

void FUN_0051a8f3(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_ESI;
  int iVar4;
  undefined1 auStack_34 [4];
  undefined1 local_30 [3];
  undefined4 uStack_2d;
  undefined1 auStack_28 [16];
  uint uStack_18;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_34;
  FUN_00570730(DAT_007992b8,(char *)((int)&uStack_2d + 1),"carsetups\\%s_ursula");
  puVar3 = &uStack_2d;
  do {
    puVar2 = puVar3;
    puVar3 = (undefined4 *)((int)puVar2 + 1);
  } while (*(char *)((int)puVar2 + 1) != '\0');
  *(undefined4 *)((int)puVar2 + 1) = 0x7461642e;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  __strlwr((char *)((int)&uStack_2d + 1));
  puVar3 = (undefined4 *)0x0;
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(local_30,(int)&uStack_2d + 1,0);
  if (unaff_ESI == 0) {
    piVar1 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar1);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0046a417(puVar3);
    }
    iVar4 = 1;
    FUN_00463c37((uint *)"Silvia");
    FUN_0046b3cd(iVar4);
    FUN_005169e2();
    FUN_0045eb8b();
    FUN_005169e2();
    FUN_0046cdec();
    puVar3 = (undefined4 *)FUN_005169e2();
    puVar3 = *(undefined4 **)*puVar3;
  }
  else {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = FUN_0046a417(puVar2);
    }
    iVar4 = 1;
    FUN_00463c37((uint *)"Silvia_S15");
    FUN_0046b3cd(iVar4);
    FUN_005169e2();
    FUN_0045eb8b();
    FUN_0046b8e6(puVar3,(undefined4 *)&stack0xffffffc4);
    FUN_0046d5c4();
    FUN_0046dac4(puVar3 + 0x38,5,0.0,0.0,0.0,"T.K.",0,0);
  }
  FUN_00520461(puVar3);
  if (unaff_ESI != 0) {
    FUN_0056f0d0();
  }
  __security_check_cookie(uStack_18 ^ (uint)&stack0xffffffc0);
  return;
}

