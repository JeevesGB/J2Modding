// FUN_0051f26e at 0051f26e

void __thiscall FUN_0051f26e(void *this,int param_1)

{
  undefined4 extraout_ECX;
  int unaff_EDI;
  undefined1 auStack_40 [4];
  uint local_3c [4];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_40;
  FUN_0040c3c2(local_3c);
  if ((this != (void *)0x0) && (param_1 != 0)) {
    if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
      switch(unaff_EDI + -1) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        break;
      case 3:
        break;
      case 4:
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
      }
    }
    else {
      switch(unaff_EDI + -1) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        break;
      case 3:
        break;
      case 4:
        break;
      case 5:
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
      }
    }
    FUN_0040c480(local_3c);
    if (*(int *)(param_1 + 4) == 8) {
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 100) == 0) {
        FUN_00570730(extraout_ECX,local_2c,": %d ");
        FUN_0040c4c2(local_3c);
      }
      else {
        FUN_00570730(extraout_ECX,local_2c,": %d ");
        FUN_0040c4c2(local_3c);
      }
      FUN_0040c515(local_3c);
    }
    FUN_005649e0();
  }
  if (local_3c[0] != 0) {
    FUN_0056e3b0(local_3c[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_40);
  return;
}

