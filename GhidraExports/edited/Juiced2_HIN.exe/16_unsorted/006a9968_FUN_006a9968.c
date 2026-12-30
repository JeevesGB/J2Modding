// FUN_006a9968 at 006a9968

int __fastcall FUN_006a9968(void *param_1)

{
  int iVar1;
  char *_Format;
  char local_44 [64];
  
  _memset(local_44,0,0x40);
  iVar1 = *(int *)((int)param_1 + 0x10);
  if (iVar1 != 5) {
    if (iVar1 == 6) {
      FUN_006a91e2(0,(LPVOID)0x0);
      return -200;
    }
    if (iVar1 != 8) {
      if (iVar1 != 10) {
        if (iVar1 != 0xe) {
          return 0;
        }
        *(undefined4 *)((int)param_1 + 0x10) = 2;
        return 0;
      }
      iVar1 = FUN_006a96ae(param_1);
      *(undefined4 *)((int)param_1 + 0x10) = 9;
      if (iVar1 == 0) {
        return 0;
      }
      _Format = "Open Session Failed: %d";
      goto LAB_006a99eb;
    }
  }
  iVar1 = FUN_006a8cf8(param_1);
  *(undefined4 *)((int)param_1 + 0x10) = 7;
  if (iVar1 == 0) {
    return 0;
  }
  _Format = "Failed to Locate Service: %d";
LAB_006a99eb:
  __snprintf(local_44,0x40,_Format,iVar1);
  FUN_006a8728(param_1,iVar1);
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  return iVar1;
}

