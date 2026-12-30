// FUN_00475fac at 00475fac

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00475fac(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char local_1010 [4096];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x475fb9;
  iVar6 = -1;
  uVar2 = FUN_0046f664(&DAT_00c60eb0,0,0x20019,&local_8);
  iVar3 = (*DAT_00cc7746)(0x80000002,uVar2);
  if (iVar3 == 0) {
    local_c = 0;
    local_10 = 0x1000;
    uVar2 = FUN_0046f664(&DAT_00c60e98,0,&local_c,local_1010,&local_10);
    iVar3 = (*DAT_00cc7742)(local_8,uVar2);
    if ((iVar3 == 0) && (local_c == 1)) {
      iVar6 = 0;
      uVar2 = FUN_0046f664(&DAT_00c60e88);
      pcVar4 = __strlwr(local_1010);
      iVar5 = FUN_005d89e0(pcVar4,uVar2);
      iVar3 = 9;
      if (iVar5 != 0) {
        do {
          iVar3 = iVar3 + 1;
        } while (*(char *)(iVar3 + iVar5) == ' ');
        cVar1 = ((char *)(iVar5 + iVar3))[3];
        if (cVar1 == 'i') {
          iVar6 = 0x200;
        }
        else if (cVar1 == 'o') {
          iVar6 = 0x400;
        }
        else if (*(char *)(iVar5 + iVar3) == 'a') {
          iVar6 = 0;
        }
      }
      uVar2 = FUN_0046f664(&DAT_00c60e80);
      iVar3 = FUN_005d89e0(local_1010,uVar2);
      if (iVar3 != 0) {
        uVar2 = FUN_0046f664(&DAT_00c60e74);
        iVar3 = FUN_005d89e0(local_1010,uVar2);
        if (iVar3 == 0) {
          iVar6 = iVar6 + 0x100;
        }
      }
    }
    (*DAT_00cc773e)(local_8);
  }
  return iVar6;
}

