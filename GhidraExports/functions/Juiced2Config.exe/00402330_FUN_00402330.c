// FUN_00402330 at 00402330

int FUN_00402330(void)

{
  bool bVar1;
  HRESULT HVar2;
  HRESULT HVar3;
  int iVar4;
  char cVar5;
  int *unaff_EDI;
  undefined4 uStack_68;
  int *piVar6;
  undefined2 uStack_58;
  wchar_t *pwStack_54;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_30;
  undefined4 uStack_2c;
  LPVOID local_28;
  int *piStack_24;
  undefined4 *puStack_1c;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = false;
  HVar2 = CoInitialize((LPVOID)0x0);
  local_30 = (uint)(-1 < HVar2) << 0x18;
  local_28 = (wchar_t *)0x0;
  HVar3 = CoCreateInstance((IID *)&DAT_00411510,(LPUNKNOWN)0x0,1,(IID *)&DAT_00411500,&local_28);
  if (HVar3 < 0) {
    cVar5 = '\0';
    goto LAB_00402533;
  }
  local_10 = 0x10;
  local_c = 0x6f;
  local_8 = 0;
  local_4 = 0;
  uVar7 = local_28;
  iVar4 = (**(code **)(*(int *)local_28 + 0xc))();
  if (-1 < iVar4) {
    uStack_2c = (int *)0x0;
    iVar4 = (**(code **)(*(int *)local_30 + 0x10))();
    if (-1 < iVar4) {
      uVar9 = &stack0xffffffcc;
      iVar4 = (**(code **)(iRam00000000 + 0x14))();
      if (iVar4 < 0) {
        cVar5 = (char)uVar9;
        pwStack_54 = (wchar_t *)0x40250f;
        (**(code **)(*unaff_EDI + 8))();
        pwStack_54 = (wchar_t *)uVar7;
        _uStack_58 = (wchar_t *)0x40251b;
        (**(code **)(*(int *)pwStack_54 + 8))();
        goto LAB_00402533;
      }
      pwStack_54 = (wchar_t *)0x402404;
      _uStack_58 = uVar7;
      VariantInit((VARIANTARG *)&stack0xffffffcc);
      uVar7 = &stack0xffffffcc;
      pwStack_54 = L"dwDirectXVersionMajor";
      uVar8 = _uStack_58;
      iVar4 = (**(code **)(*(int *)_uStack_58 + 0x20))();
      if ((-1 < iVar4) && ((short)uVar8 == 0x13)) {
        if (puStack_1c != (undefined4 *)0x0) {
          *puStack_1c = unaff_EDI;
        }
        bVar1 = true;
      }
      VariantClear((VARIANTARG *)&stack0xffffffc0);
      piVar6 = (int *)&stack0xffffffc0;
      uVar8 = uStack_2c;
      iVar4 = (**(code **)(*(int *)uStack_2c + 0x20))();
      if (((-1 < iVar4) && ((short)uVar8 == 0x13)) && (piStack_24 != (int *)0x0)) {
        *piStack_24 = uVar9;
      }
      VariantClear((VARIANTARG *)&stack0xffffffb4);
      iVar4 = (**(code **)(*(int *)_uStack_58 + 0x20))
                        (_uStack_58,L"szDirectXVersionLetter",&stack0xffffffb4);
      uStack_68 = uStack_2c;
      if (((-1 < iVar4) && (uStack_58 == 8)) && ((undefined2 *)uVar7 != (undefined2 *)0x0)) {
        iRam00000000 = CONCAT22(iRam00000000._2_2_,*(undefined2 *)uVar7);
        uStack_68._3_1_ = (undefined1)((uint)uStack_2c >> 0x18);
        uStack_68._0_3_ = CONCAT12(1,(short)uStack_2c);
      }
      VariantClear((VARIANTARG *)&stack0xffffffa8);
      if ((bVar1) && (uStack_68._1_1_ != '\0')) {
        cVar5 = '\x01';
        if (uStack_68._2_1_ == '\0') goto LAB_004024d5;
      }
      else {
LAB_004024d5:
        cVar5 = (char)uStack_68;
      }
      (*pcRam0077006c)(L"dwDirectXVersionMinor");
      (**(code **)(*piVar6 + 8))(piVar6);
      (**(code **)(*(int *)uStack_68 + 8))(uStack_68);
      goto LAB_00402533;
    }
  }
  cVar5 = (char)unaff_EDI;
  (**(code **)(*(int *)local_30 + 8))();
LAB_00402533:
  if (-1 < HVar2) {
    CoUninitialize();
  }
  return (-(uint)(cVar5 != '\0') & 0x7fffbffb) + 0x80004005;
}

