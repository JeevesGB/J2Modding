// FUN_00648c10 at 00648c10

undefined4 FUN_00648c10(void)

{
  BOOL BVar1;
  undefined4 *unaff_ESI;
  _WIN32_FIND_DATAA local_140;
  
  BVar1 = FindNextFileA((HANDLE)*unaff_ESI,&local_140);
  if (BVar1 != 0) {
    FUN_0040c974(local_140.cFileName);
    FUN_0040c974(local_140.cFileName);
    return 1;
  }
  return 0;
}

