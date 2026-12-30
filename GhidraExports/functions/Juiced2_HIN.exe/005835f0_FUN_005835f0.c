// FUN_005835f0 at 005835f0

void __fastcall FUN_005835f0(undefined4 param_1)

{
  ushort uVar1;
  int in_EAX;
  int unaff_ESI;
  undefined4 local_c8 [25];
  undefined4 local_64 [25];
  
  if (*(int *)(in_EAX + 0x470) == 4) {
    uVar1 = *(ushort *)(unaff_ESI + 0x10);
    if ((uVar1 == 0xffff) || (uVar1 != *(ushort *)(in_EAX + 0x38))) {
      FUN_00589e10(param_1,(undefined4 *)(unaff_ESI + 0x78),local_c8);
      FUN_00589e10(local_64,(undefined4 *)(unaff_ESI + 0x14),local_64);
      FUN_00581860(uVar1,local_64,local_c8,*(int *)(unaff_ESI + 0xdc),
                   (undefined4 *)(unaff_ESI + 0xe0));
    }
  }
  return;
}

