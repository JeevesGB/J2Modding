// _gmtime at 007c87e5

/* Library Function - Single Match
    _gmtime
   
   Library: Visual Studio 2003 Release */

tm * __cdecl _gmtime(time_t *_Time)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  tm *ptVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar7 = (int)*_Time;
  bVar1 = false;
  iVar2 = FUN_005db121();
  if (iVar7 < 0) {
    return (tm *)0x0;
  }
  if (*(int *)(iVar2 + 0x44) == 0) {
    pvVar3 = _malloc(0x24);
    *(void **)(iVar2 + 0x44) = pvVar3;
    ptVar4 = (tm *)&DAT_00a311b8;
    if (pvVar3 == (void *)0x0) goto LAB_007c881f;
  }
  ptVar4 = *(tm **)(iVar2 + 0x44);
LAB_007c881f:
  iVar5 = iVar7 % 0x7861f80;
  iVar7 = (iVar7 / 0x7861f80) * 4;
  iVar2 = iVar7 + 0x46;
  iVar6 = iVar5;
  if (0x1e1337f < iVar5) {
    iVar6 = iVar5 + -0x1e13380;
    iVar2 = iVar7 + 0x47;
    if (0x1e1337f < iVar6) {
      iVar6 = iVar5 + -0x3c26700;
      iVar2 = iVar7 + 0x48;
      if (iVar6 < 0x1e28500) {
        bVar1 = true;
      }
      else {
        iVar2 = iVar7 + 0x49;
        iVar6 = iVar5 + -0x5a4ec00;
      }
    }
  }
  ptVar4->tm_year = iVar2;
  puVar8 = (undefined4 *)&DAT_00ae9f20;
  ptVar4->tm_yday = iVar6 / 0x15180;
  if (!bVar1) {
    puVar8 = &DAT_00ae9f54;
  }
  iVar2 = 1;
  iVar7 = puVar8[1];
  while (iVar7 < ptVar4->tm_yday) {
    iVar2 = iVar2 + 1;
    iVar7 = puVar8[iVar2];
  }
  ptVar4->tm_mon = iVar2 + -1;
  ptVar4->tm_mday = ptVar4->tm_yday - puVar8[iVar2 + -1];
  ptVar4->tm_wday = ((int)*_Time / 0x15180 + 4) % 7;
  ptVar4->tm_hour = (iVar6 % 0x15180) / 0xe10;
  iVar7 = (iVar6 % 0x15180) % 0xe10;
  ptVar4->tm_min = iVar7 / 0x3c;
  ptVar4->tm_isdst = 0;
  ptVar4->tm_sec = iVar7 % 0x3c;
  return ptVar4;
}

