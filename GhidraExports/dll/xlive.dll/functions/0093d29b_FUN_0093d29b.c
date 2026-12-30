// FUN_0093d29b at 0093d29b

int FUN_0093d29b(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  size_t _SizeInWords;
  wchar_t *_Src;
  
  piVar2 = param_1;
  if (*param_1 == 10) {
    if ((param_1[2] != 0) && (pcVar1 = *(code **)(param_1[2] + 8), pcVar1 != (code *)0x0)) {
      iVar4 = (*pcVar1)();
      return iVar4;
    }
    return -0x7fcffffe;
  }
  iVar4 = FUN_0093d175(param_1,&param_1);
  if (iVar4 < 0) {
    return iVar4;
  }
  _SizeInWords = (int)param_1 + 1;
  param_1 = (int *)(_SizeInWords * 2);
  puVar5 = (undefined2 *)FUN_00936e15();
  piVar3 = param_2;
  *param_2 = (int)puVar5;
  if (puVar5 == (undefined2 *)0x0) {
    return -0x7ff8fff2;
  }
  *puVar5 = 0;
  switch(*piVar2) {
  case 1:
    if (piVar2[1] == 0) {
      _Src = L"false";
    }
    else {
      _Src = L"true";
    }
    goto LAB_0093d333;
  case 2:
    _itow_s(piVar2[1],(wchar_t *)*param_2,_SizeInWords,10);
    break;
  case 3:
    _snwprintf_s((wchar_t *)*param_2,_SizeInWords,0xffffffff,L"%u");
    break;
  case 4:
    _snwprintf_s((wchar_t *)*param_2,_SizeInWords,0xffffffff,L"%f",(double)(float)piVar2[1]);
    break;
  case 5:
    _Src = (wchar_t *)piVar2[1];
    if (_Src == (wchar_t *)0x0) break;
LAB_0093d333:
    wcscpy_s((wchar_t *)*param_2,_SizeInWords,_Src);
    break;
  case 6:
    param_2 = (int *)((uint)piVar2[1] >> 0x18);
    FUN_0055efc2();
    uVar6 = FUN_0055efc2();
    FUN_0055efc2(uVar6);
    uVar6 = FUN_0055efc2();
    _snwprintf_s((wchar_t *)*piVar3,_SizeInWords,0xffffffff,L"0x%02x%02x%02x%02x",uVar6);
    break;
  case 7:
    _snwprintf_s((wchar_t *)*param_2,_SizeInWords,0xffffffff,L"%f,%f,%f",(double)(float)piVar2[1],
                 (double)(float)piVar2[2],(double)(float)piVar2[3]);
    break;
  case 8:
    _snwprintf_s((wchar_t *)*param_2,_SizeInWords,0xffffffff,L"%f,%f,%f,%f",(double)(float)piVar2[1]
                 ,(double)(float)piVar2[2],(double)(float)piVar2[3],(double)(float)piVar2[4]);
    break;
  default:
    return -0x7fcfffff;
  }
  *(undefined2 *)((int)param_1 + -2 + *piVar3) = 0;
  return 0;
}

