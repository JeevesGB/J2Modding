// FUN_00995969 at 00995969

void __fastcall FUN_00995969(int param_1)

{
  int iVar1;
  int iVar2;
  int local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = 0;
  local_214 = param_1;
  do {
    if (iVar2 < 0xd) {
      FUN_004d9674(local_210,0x104,L"64_fffe07d10002%04x0001%04x.png",iVar2,iVar2);
    }
    else {
      FUN_004d9674(local_210,0x104,L"pano_gpic%d_64x.png",iVar2 + -0xc);
    }
    iVar1 = FUN_00992bd7(local_210,local_214);
    if (-1 < iVar1) {
      if (iVar2 < 0xd) {
        FUN_004d9674(local_210,0x104,L"32_fffe07d10002%04x0001%04x.png",iVar2,iVar2);
      }
      else {
        FUN_004d9674(local_210,0x104,L"pano_gpic%d_32x.png",iVar2 + -0xc);
      }
      FUN_00992bd7(local_210,local_214 + 0xd0);
    }
    local_214 = local_214 + 8;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1a);
  *(undefined1 *)(param_1 + 0x1a0) = 1;
  FUN_0045228a();
  return;
}

