// FUN_006ab29f at 006ab29f

/* WARNING: Removing unreachable block (ram,0x006ab2de) */

void __cdecl FUN_006ab29f(uint param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (DAT_00765078 != 0) {
    DAT_00796c7c = 1;
    FUN_006aba5c();
    lVar1 = FUN_006abaad();
    do {
      if (DAT_00765078 == 0) {
        return;
      }
      FUN_006aba5c();
      lVar2 = FUN_006abaad();
    } while ((ulonglong)(lVar2 - lVar1) <= CONCAT44(param_2,param_1));
  }
  return;
}

