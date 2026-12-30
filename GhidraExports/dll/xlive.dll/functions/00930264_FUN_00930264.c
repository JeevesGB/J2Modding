// FUN_00930264 at 00930264

int FUN_00930264(wchar_t *param_1,undefined4 *param_2)

{
  wchar_t wVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  bool bVar6;
  
  puVar2 = DAT_00ab60e4;
  do {
    if (puVar2 == (undefined4 *)&DAT_00ab60ec) {
      pwVar3 = param_1;
      do {
        wVar1 = *pwVar3;
        pwVar3 = pwVar3 + 1;
      } while (wVar1 != L'\0');
      puVar2 = (undefined4 *)FUN_00936e15(((int)pwVar3 - (int)(param_1 + 1) >> 1) * 2 + 0x2d2);
      if (puVar2 == (undefined4 *)0x0) {
        iVar4 = -8;
      }
      else {
        pwVar3 = param_1;
        do {
          wVar1 = *pwVar3;
          pwVar3 = pwVar3 + 1;
        } while (wVar1 != L'\0');
        wcscpy_s((wchar_t *)(puVar2 + 0xb4),((int)pwVar3 - (int)(param_1 + 1) >> 1) + 1,param_1);
        puVar2[3] = puVar2 + 0xb4;
        puVar2[4] = 0;
        puVar2[2] = 1;
        puVar2[8] = 0;
        puVar2[10] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        FUN_00932179(puVar2);
        FUN_00932572(puVar2,puVar2 + 0x4c);
        iVar4 = FUN_0092f5af(param_1);
        if ((-1 < iVar4) && (iVar4 = FUN_00932cdf(puVar2 + 0x4c,puVar2[8],puVar2[10]), -1 < iVar4))
        {
          FUN_0093218a(puVar2,&DAT_00ab60e4);
LAB_00930378:
          *param_2 = puVar2;
          return 0;
        }
        FUN_0092f64e(puVar2);
      }
      return iVar4;
    }
    pwVar3 = (wchar_t *)puVar2[3];
    pwVar5 = param_1;
    do {
      wVar1 = *pwVar3;
      bVar6 = (ushort)wVar1 < (ushort)*pwVar5;
      if (wVar1 != *pwVar5) {
LAB_009302a5:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_009302aa;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar3[1];
      bVar6 = (ushort)wVar1 < (ushort)pwVar5[1];
      if (wVar1 != pwVar5[1]) goto LAB_009302a5;
      pwVar3 = pwVar3 + 2;
      pwVar5 = pwVar5 + 2;
    } while (wVar1 != L'\0');
    iVar4 = 0;
LAB_009302aa:
    if (iVar4 == 0) {
      puVar2[2] = puVar2[2] + 1;
      goto LAB_00930378;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}

