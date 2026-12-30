// FUN_008a3681 at 008a3681

void __fastcall FUN_008a3681(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  FUN_0053bdeb(*(undefined4 *)(param_1 + 0x830),1,&local_c);
  if ((local_c != 0 || local_8 != 0) &&
     (iVar1 = FUN_0053db81(local_c,local_8,"mp_profile",0,0), iVar1 == 0)) {
    DeleteFileA("mp_profile:\\MediaMetadata");
    DeleteFileA("mp_profile:\\MediaThumbnail");
    DeleteFileA("mp_profile:\\SeriesThumbnail");
    FUN_0053b8f1("mp_profile");
  }
  return;
}

