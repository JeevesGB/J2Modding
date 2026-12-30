// FUN_004f27f9 at 004f27f9

void FUN_004f27f9(void)

{
  int *piVar1;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_8 = 0;
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_c,"characters.txt",0);
  FUN_0042a213();
  if (local_c != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  local_1c = CCharacterParse::vftable;
  local_18 = 0;
  local_14 = 0;
  FUN_00637a30(&local_8,&local_1c,(int *)&local_c);
  (**(code **)*local_c)(0);
  FUN_0056f0d0();
  piVar1 = FUN_00639400(*(int **)(DAT_007a08e8 + 0x28),&local_10,"ai",0,2,3);
  (*(code *)**(undefined4 **)*piVar1)(&local_c,"DriverDNA.txt",0);
  FUN_0042a213();
  if (local_c != (undefined4 *)0x0) {
    FUN_0056f0d0();
    local_c = (undefined4 *)0x0;
  }
  FUN_0040c332(&local_10);
  FUN_00494a45(&local_8);
  local_1c = IJETParseCallback::vftable;
  if (local_8 != 0) {
    FUN_0056f0d0();
  }
  return;
}

