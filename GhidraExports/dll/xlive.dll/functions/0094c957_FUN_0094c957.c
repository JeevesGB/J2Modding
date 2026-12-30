// FUN_0094c957 at 0094c957

void __fastcall FUN_0094c957(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_228 [4];
  int local_224;
  undefined4 local_220;
  int local_21c;
  HKL local_218;
  wchar_t local_214 [262];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_218 = GetKeyboardLayout(0);
  if (local_218 != DAT_00ab7c60) {
    DAT_00ab7c60 = local_218;
    if (((((local_218 == (HKL)0xe0080404) || (local_218 == (HKL)0xe0090404)) ||
         (local_218 == (HKL)0xe00e0804)) &&
        (iVar1 = (*DAT_00ab7bfc)(local_218,local_214,0x104), iVar1 != 0)) &&
       ((((*(int *)(param_1 + 0x13c) != 0 ||
          (iVar1 = _wcsicmp(local_214,L"TINTLGNT.IME"), iVar1 == 0)) ||
         ((iVar1 = _wcsicmp(local_214,L"CINTLGNT.IME"), iVar1 == 0 ||
          ((iVar1 = _wcsicmp(local_214,L"MSTCIPHA.IME"), iVar1 == 0 ||
           (iVar1 = _wcsicmp(local_214,L"PINTLGNT.IME"), iVar1 == 0)))))) ||
        (iVar1 = _wcsicmp(local_214,L"MSSCIPYA.IME"), iVar1 == 0)))) {
      iVar1 = (*DAT_00ab7bdc)(local_214,&local_220);
      if ((iVar1 != 0) && (local_21c = FUN_00936e15(iVar1), local_21c != 0)) {
        iVar1 = (*DAT_00ab7be0)(local_214,local_220,iVar1,local_21c);
        if ((iVar1 != 0) &&
           (iVar1 = (*DAT_00ab7be4)(local_21c,&DAT_00405c90,&local_224,local_228), iVar1 != 0)) {
          uVar2 = ((*(uint *)(local_224 + 8) & 0xff) << 8 | *(uint *)(local_224 + 8) & 0xffff0000) *
                  0x100;
          if (((*(int *)(param_1 + 0x13c) != 0) ||
              (((short)local_218 == 0x404 &&
               ((((uVar2 == 0x4020000 || (uVar2 == 0x4030000)) || (uVar2 == 0x4040000)) ||
                (((uVar2 == 0x5000000 || (uVar2 == 0x5010000)) ||
                 ((uVar2 == 0x5020000 || (uVar2 == 0x6000000)))))))))) ||
             (((short)local_218 == 0x804 &&
              (((uVar2 == 0x4010000 || (uVar2 == 0x4020000)) || (uVar2 == 0x5030000)))))) {
            DAT_00ab7c5c = (uint)local_218 & 0xffff | uVar2;
          }
        }
        FUN_00936e40(local_21c);
      }
    }
    else {
      DAT_00ab7c5c = 0;
    }
  }
  FUN_0045228a();
  return;
}

