// FUN_00af37b1 at 00af37b1

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00af37b1(void)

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
  
  local_8 = 0xaf37be;
  iVar6 = -1;
  uVar2 = FUN_00aee3b7(&DAT_0041b0b8,0,0x20019,&local_8);
  iVar3 = FUN_00688746(0x80000002,uVar2);
  if (iVar3 == 0) {
    local_c = 0;
    local_10 = 0x1000;
    uVar2 = FUN_00aee3b7(&DAT_0041b0a0,0,&local_c,local_1010,&local_10);
    iVar3 = FUN_0041f753(local_8,uVar2);
    if ((iVar3 == 0) && (local_c == 1)) {
      iVar6 = 0;
      uVar2 = FUN_00aee3b7(&PTR_DAT_0041b090);
      pcVar4 = __strlwr(local_1010);
      iVar5 = FUN_00af6804(pcVar4,uVar2);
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
      uVar2 = FUN_00aee3b7(&PTR_DAT_0041b088);
      iVar3 = FUN_00af6804(local_1010,uVar2);
      if (iVar3 != 0) {
        uVar2 = FUN_00aee3b7(&DAT_0041b07c);
        iVar3 = FUN_00af6804(local_1010,uVar2);
        if (iVar3 == 0) {
          iVar6 = iVar6 + 0x100;
        }
      }
    }
    FUN_0059dc95(local_8);
  }
  return iVar6;
}

