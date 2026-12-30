// FUN_004821b7 at 004821b7

void __fastcall FUN_004821b7(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int unaff_ESI;
  undefined1 local_58 [4];
  int *local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00570730(param_1,local_50,"%s_engine");
  piVar1 = FUN_0052e910(*(undefined4 *)(DAT_007a08e8 + 0x78),(int)local_50,
                        *(undefined4 *)(unaff_ESI + 0x37c));
  local_54 = piVar1;
  if (piVar1 != (int *)0x0) {
    FUN_0042a6cb(&local_54);
    (**(code **)(*piVar1 + 0x3c))(1);
    (**(code **)(*piVar1 + 0x48))(*(undefined4 *)(unaff_ESI + 0x208));
    (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(unaff_ESI + 0x244));
    (**(code **)(*piVar1 + 0x40))(*(undefined4 *)(unaff_ESI + 0x1f8));
    (**(code **)(*piVar1 + 100))(*(undefined4 *)(unaff_ESI + 0x10));
    (**(code **)(*piVar1 + 0x4c))(0x3f800000);
    (**(code **)(*piVar1 + 0x78))(0xc);
    (**(code **)(*piVar1 + 0x10))();
    if (*(int *)(unaff_ESI + 0x1c) != 0) {
      local_54 = (int *)0x0;
      FUN_005b6eb0((int)local_58,0);
      FUN_0042a282((int)local_58);
      FUN_0056f0d0();
    }
    *(int **)(unaff_ESI + 0x1c) = piVar1;
  }
  *(undefined4 *)(unaff_ESI + 0x2c) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0x34) = 0xffffffff;
  uVar2 = 0;
  if (*(int **)(unaff_ESI + 0x1c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(unaff_ESI + 0x1c) + 0x1c))();
    (**(code **)(*piVar1 + 0x78))(&local_54);
    uVar2 = (**(code **)(*local_54 + 0xbc))(&DAT_0071b74c);
    *(undefined4 *)(unaff_ESI + 0x2c) = uVar2;
    uVar2 = (**(code **)(*local_54 + 0xbc))(&DAT_00720f34);
    *(undefined4 *)(unaff_ESI + 0x34) = uVar2;
    uVar2 = extraout_ECX;
  }
  if ((*(uint *)**(undefined4 **)(unaff_ESI + 8) & 0x2000000) == 0) {
    FUN_00570060((char *)(unaff_ESI + 0x2fc),(char *)(*(int *)(unaff_ESI + 4) + 0x280));
    uVar2 = extraout_ECX_00;
  }
  FUN_00570730(uVar2,local_50,"%s_exhaust");
  piVar1 = FUN_0052e910(*(undefined4 *)(DAT_007a08e8 + 0x78),(int)local_50,
                        *(undefined4 *)(unaff_ESI + 0x380));
  local_54 = piVar1;
  if (piVar1 != (int *)0x0) {
    FUN_0042a6cb(&local_54);
    (**(code **)(*piVar1 + 0x3c))(1);
    (**(code **)(*piVar1 + 0x48))(*(undefined4 *)(unaff_ESI + 0x208));
    (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(unaff_ESI + 0x244));
    (**(code **)(*piVar1 + 0x40))(*(undefined4 *)(unaff_ESI + 0x1f8));
    (**(code **)(*piVar1 + 0x10))();
    if (*(int *)(unaff_ESI + 0x20) != 0) {
      FUN_0056f0d0();
    }
    *(int **)(unaff_ESI + 0x20) = piVar1;
  }
  *(undefined4 *)(unaff_ESI + 0x30) = 0xffffffff;
  *(undefined4 *)(unaff_ESI + 0x38) = 0xffffffff;
  if (*(int **)(unaff_ESI + 0x20) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(unaff_ESI + 0x20) + 0x1c))();
    (**(code **)(*piVar1 + 0x78))(&local_54);
    uVar2 = (**(code **)(*local_54 + 0xbc))(&DAT_0071b74c);
    *(undefined4 *)(unaff_ESI + 0x30) = uVar2;
    uVar2 = (**(code **)(*local_54 + 0xbc))(&DAT_00720f34);
    *(undefined4 *)(unaff_ESI + 0x38) = uVar2;
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

