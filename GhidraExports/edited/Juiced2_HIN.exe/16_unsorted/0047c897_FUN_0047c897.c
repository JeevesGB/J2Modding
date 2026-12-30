// FUN_0047c897 at 0047c897

void FUN_0047c897(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  *(undefined4 *)(DAT_007af28c + 0x44) = 0;
  FUN_005da930();
  (**(code **)(**(int **)(unaff_ESI + 0x1ad4) + 8))("HorizBlur");
  iVar1 = **(int **)(unaff_ESI + 0x1ad4);
  iVar2 = *(int *)(unaff_ESI + 0x1af4);
  uVar3 = (**(code **)(**(int **)(unaff_ESI + 0x1aa0) + 4))(&local_18);
  (**(code **)(iVar1 + 0x2c))(*(undefined4 *)(iVar2 + 8),uVar3);
  FUN_0040c61c(&local_18);
  iVar1 = **(int **)(unaff_ESI + 0x1ad4);
  iVar2 = *(int *)(unaff_ESI + 0x1b14);
  uVar3 = (**(code **)(**(int **)(unaff_ESI + 0x1ab0) + 4))(&local_18);
  (**(code **)(iVar1 + 0x2c))(*(undefined4 *)(iVar2 + 8),uVar3);
  FUN_0040c61c(&local_18);
  (**(code **)(**(int **)(unaff_ESI + 0x1ad4) + 0x1c))
            (*(undefined4 *)(*(int *)(unaff_ESI + 0x1b10) + 8),*(undefined4 *)(unaff_ESI + 0x1b18));
  local_11 = 0xff;
  local_12 = 0xff;
  local_13 = 0xff;
  local_14 = 0xff;
  local_5 = 0xff;
  local_6 = 0xff;
  local_7 = 0xff;
  local_8 = 0xff;
  local_9 = 0xff;
  local_a = 0xff;
  local_b = 0xff;
  local_c = 0xff;
  local_d = 0xff;
  local_e = 0xff;
  local_f = 0xff;
  local_10 = 0xff;
  local_18 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_005ecb70(0,&local_18,*(int **)(unaff_ESI + 0x1ad4),&local_20,
               (undefined4 *)(unaff_ESI + 0x1b18),&local_10,&local_c,&local_8,(undefined4 *)0x0,0);
  FUN_0040c61c(&local_18);
  return;
}

