// FUN_0093e1ba at 0093e1ba

undefined4 FUN_0093e1ba(wchar_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar1 = swscanf_s(param_1,L"%f,%f,%f",local_10,local_c,local_8);
  if (iVar1 < 3) {
    uVar2 = 0x80300003;
  }
  else {
    FUN_0093d019(param_2,local_10);
    uVar2 = 0;
  }
  return uVar2;
}

