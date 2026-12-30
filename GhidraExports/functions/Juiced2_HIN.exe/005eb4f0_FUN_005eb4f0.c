// FUN_005eb4f0 at 005eb4f0

undefined4 FUN_005eb4f0(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  char *in_EAX;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  int *unaff_EDI;
  undefined1 local_c [8];
  
  pcVar3 = in_EAX + 1;
  do {
    cVar1 = *in_EAX;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar2 = FUN_00573720();
  pcVar3 = (char *)FUN_0056e300(in_EAX + (10 - (int)pcVar3),0x10,0,0,(undefined4 *)(puVar2 + 8));
  FUN_00570730(extraout_ECX,pcVar3,"%s_%d.d8f");
  (*(code *)**(undefined4 **)*param_3)(local_c,pcVar3,0);
  if (unaff_EDI == (int *)0x0) {
    FUN_004320d2();
    FUN_0056e3b0((int)pcVar3);
  }
  else {
    FUN_0056e3b0((int)pcVar3);
    puVar5 = (undefined4 *)FUN_00571ed0();
    puVar5 = (undefined4 *)FUN_0056e300(0x70,0x10,0,0,puVar5);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_005ea710(puVar5,param_1,param_2,(undefined4 *)&stack0xffffffe8);
    }
    uVar4 = puVar5[1];
    *param_4 = puVar5;
    if ((uVar4 & 0x40000000) == 0) {
      if (unaff_EDI != (int *)0x0) {
        uVar4 = InterlockedDecrement(unaff_EDI + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*unaff_EDI + 0xc))();
          }
          FUN_0056f130();
        }
      }
      return 1;
    }
    FUN_0056f0d0();
  }
  if (unaff_EDI != (int *)0x0) {
    uVar4 = InterlockedDecrement(unaff_EDI + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*unaff_EDI + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 0;
}

