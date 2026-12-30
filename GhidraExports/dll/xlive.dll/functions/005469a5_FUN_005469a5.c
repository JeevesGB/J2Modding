// FUN_005469a5 at 005469a5

void FUN_005469a5(void)

{
  DWORD DVar1;
  int iVar2;
  LARGE_INTEGER LVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  LARGE_INTEGER local_18;
  HRESULT local_10;
  DWORD local_c;
  undefined4 local_8;
  
  local_10 = CoInitializeEx((LPVOID)0x0,0);
  do {
    local_c = GetTickCount();
LAB_005469c8:
    do {
      DVar1 = WaitForMultipleObjects(DAT_00a6f958 + 2,(HANDLE *)&DAT_00a6f8cc,0,0xffffffff);
      if (DAT_00a6f898 != 0) {
LAB_00546aa0:
        if ((local_10 == 0) || (local_10 == 1)) {
          CoUninitialize();
        }
        return;
      }
      if (((int)DVar1 < 0) || (1 < (int)DVar1)) {
        if (DAT_00a6f958 <= DVar1 - 2) goto LAB_00546aa0;
        iVar2 = (&DAT_00a6f918)[DVar1 - 2];
        if ((*(byte *)(iVar2 + 10) & 1) == 0) {
          uVar5 = 3;
          puVar4 = &DAT_00404830;
        }
        else {
          FUN_005458ac(iVar2);
          uVar5 = 4;
          puVar4 = &DAT_00404860;
        }
        FUN_0054441f(iVar2,puVar4,uVar5,0);
        goto LAB_005469c8;
      }
      iVar2 = FUN_00545649();
      if (iVar2 == 0) {
        iVar2 = FUN_00545649();
        if (iVar2 != 0) goto LAB_00546a10;
      }
      else {
LAB_00546a10:
        FUN_00545bd3();
      }
      iVar2 = FUN_00545649();
    } while (iVar2 == 0);
    local_8 = 0xffffffff;
    puVar6 = &local_8;
    DVar1 = GetTickCount();
    FUN_00545a60(DVar1 - local_c,puVar6);
    LVar3.QuadPart = (LONGLONG)__allmul(local_8,0,0xffffd8f0,0xffffffff);
    local_18.QuadPart = LVar3.QuadPart;
    SetWaitableTimer(DAT_00a6f89c,&local_18,0,(PTIMERAPCROUTINE)0x0,(LPVOID)0x0,0);
  } while( true );
}

