// FUN_008f7e54 at 008f7e54

bool __thiscall FUN_008f7e54(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  undefined1 local_8 [4];
  
  if ((((param_3 != 0) && ((param_3 & 0xff) != 0x7f)) && (param_3 != 0xffffffff)) &&
     ((iVar2 = FUN_008f388b(), iVar2 == 0 && ((param_3 & 0xff) == 0)))) {
    FUN_008f0cd4(param_1);
    iVar2 = FUN_008f6c69(param_3,local_8);
    if (iVar2 != 0) {
      if (*(char *)(iVar2 + 2) == '\x01') {
        bVar3 = false;
      }
      else {
        if (param_4 == 0) {
          sVar1 = *(short *)(iVar2 + 0xb8);
        }
        else {
          sVar1 = *(short *)(iVar2 + 0xba);
        }
        bVar3 = sVar1 == 0x10;
      }
      FUN_008f15a5();
      return bVar3;
    }
    FUN_008f15a5();
  }
  return false;
}

