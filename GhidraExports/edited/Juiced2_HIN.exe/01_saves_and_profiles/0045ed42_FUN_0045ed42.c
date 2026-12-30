// FUN_0045ed42 at 0045ed42

undefined4 FUN_0045ed42(void)

{
  undefined4 *in_EAX;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int iVar4;
  int *unaff_ESI;
  undefined1 local_c [8];
  
  iVar4 = 0;
  if (*unaff_ESI == 0) {
    uVar1 = 0;
  }
  else {
    FUN_0045eb9e(in_EAX);
    (**(code **)(*(int *)*unaff_ESI + 0x14))(local_c,4);
    FUN_004320d2();
    if (0 < unaff_EBX) {
      do {
        piVar2 = FUN_00571db0();
        puVar3 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar2);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = FUN_0046a417(puVar3);
        }
        FUN_0046b8e6(puVar3,unaff_ESI);
        FUN_0045eb8b();
        iVar4 = iVar4 + 1;
      } while (iVar4 < unaff_EBX);
    }
    (**(code **)(*(int *)*unaff_ESI + 0x14))(in_EAX + 4,4);
    FUN_0042a40b();
    uVar1 = 1;
  }
  return uVar1;
}

