// FUN_008a36e7 at 008a36e7

int __fastcall FUN_008a36e7(int param_1)

{
  int local_14;
  int local_10;
  BOOL local_c;
  int local_8;
  
  local_14 = 0;
  local_10 = 0;
  FUN_0053bdeb(*(undefined4 *)(param_1 + 0x830),1,&local_14);
  if (local_14 == 0 && local_10 == 0) {
    local_8 = 0x525;
  }
  else {
    local_8 = FUN_0053db81(local_14,local_10,"mp_profile",0,0);
    if (local_8 == 0) {
      local_c = CopyFileA("mp_profile:\\MediaMetadata","mediacontent:\\MediaMetadata",0);
      if (local_c != 0) {
        local_c = CopyFileA("mp_profile:\\MediaThumbnail","mediacontent:\\MediaThumbnail",0);
      }
      CopyFileA("mp_profile:\\SeriesThumbnail","mediacontent:\\SeriesThumbnail",0);
      FUN_0053b8f1("mp_profile");
      if (local_c == 0) {
        local_8 = 0x70;
      }
    }
  }
  return local_8;
}

