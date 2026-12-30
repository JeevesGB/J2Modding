// FUN_00877503 at 00877503

undefined4 __thiscall FUN_00877503(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_00879162(param_2);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x70) =
           *(undefined4 *)
            (L"1822_FileComplaint2.xur" +
            (*(int *)(iVar1 + 0x1c) + *(int *)(param_1 + 0x78) * 4) * 2 + 0x16);
    }
  }
  return 0;
}

