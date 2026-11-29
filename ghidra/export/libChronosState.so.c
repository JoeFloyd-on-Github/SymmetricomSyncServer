// ---- _init @ 00019844

int __regparm3 _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined4 in_EDX;
  
  entry(in_EDX,0x1984f);
  FUN_0001ad10();
  iVar1 = FUN_00024100();
  return iVar1;
}


// ---- FUN_0001985c @ 0001985c

void FUN_0001985c(void)

{
  (*(code *)PTR_00028148)();
  return;
}


// ---- entry @ 0001ac80

undefined4 processEntry entry(undefined4 param_1)

{
  if (PTR___gmon_start___0002813c != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___0002813c)();
  }
  return param_1;
}


// ---- FUN_0001acb0 @ 0001acb0

void FUN_0001acb0(void)

{
  code *pcVar1;
  undefined4 in_ECX;
  
  if (DAT_000288b0 == '\0') {
    if (PTR___cxa_finalize_00028130 != (undefined *)0x0) {
      __cxa_finalize(PTR_LOOP_00028660);
    }
    while( true ) {
      pcVar1 = *(code **)PTR_DAT_00028664;
      if (pcVar1 == (code *)0x0) break;
      PTR_DAT_00028664 = PTR_DAT_00028664 + 4;
      (*pcVar1)(in_ECX);
    }
    DAT_000288b0 = '\x01';
  }
  return;
}


// ---- FUN_0001ad10 @ 0001ad10

void FUN_0001ad10(void)

{
  if ((DAT_00028018 != 0) && (PTR__Jv_RegisterClasses_00028138 != (undefined *)0x0)) {
    _Jv_RegisterClasses(&DAT_00028018);
  }
  return;
}


// ---- AlarmUtil @ 0001ad4c

/* AlarmUtil::AlarmUtil() */

void __thiscall AlarmUtil::AlarmUtil(AlarmUtil *this)

{
  string *psVar1;
  char *pcVar2;
  int local_58 [15];
  allocator local_1c [16];
  
  *(undefined **)this = PTR_vtable_0002811c + 8;
  CacheOptions::CacheOptions((CacheOptions *)(this + 4));
  std::allocator<std::string>::allocator();
                    /* try { // try from 0001ad9d to 0001ada1 has its CatchHandler @ 0001ada7 */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x2c),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
                    /* try { // try from 0001addd to 0001ade1 has its CatchHandler @ 0001b0ff */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::map
            ((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )(this + 0x38));
                    /* try { // try from 0001adef to 0001b0dc has its CatchHandler @ 0001b0e2 */
  CacheOptions::initialize();
  loadAlarmNames((vector *)(this + 0x2c),(CacheOptions *)(this + 4));
  pcVar2 = "None";
  local_58[0xe] = 0;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 0xe);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Notify";
  local_58[0xd] = 0x1000000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 0xd);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Minor";
  local_58[0xc] = 0x2000000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 0xc);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Major";
  local_58[0xb] = 0x4000000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 0xb);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Critical";
  local_58[10] = 0x8000000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 10);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Raise Alarm";
  local_58[9] = 0x10000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 9);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Clear Alarm";
  local_58[8] = 0x20000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 8);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Delete Alarm";
  local_58[7] = 0x30000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 7);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Leap Second Insertion";
  local_58[6] = 0x40000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 6);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Leap Second Deletion";
  local_58[5] = 0x50000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 5);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Other";
  local_58[4] = 0x80000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 4);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "NTP";
  local_58[3] = 0x100;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 3);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "System";
  local_58[2] = 0x200;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 2);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Timing";
  local_58[1] = 0x400;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 1);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "GPS Only";
  local_58[0] = 0x800;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58);
  std::string::operator=(psVar1,pcVar2);
  return;
}


// ---- AlarmUtil @ 0001b144

/* AlarmUtil::AlarmUtil() */

void __thiscall AlarmUtil::AlarmUtil(AlarmUtil *this)

{
  string *psVar1;
  char *pcVar2;
  int local_58 [15];
  allocator local_1c [16];
  
  *(undefined **)this = PTR_vtable_0002811c + 8;
  CacheOptions::CacheOptions((CacheOptions *)(this + 4));
  std::allocator<std::string>::allocator();
                    /* try { // try from 0001b195 to 0001b199 has its CatchHandler @ 0001b19f */
  std::vector<std::string,std::allocator<std::string>>::vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x2c),local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
                    /* try { // try from 0001b1d5 to 0001b1d9 has its CatchHandler @ 0001b4f7 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::map
            ((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )(this + 0x38));
                    /* try { // try from 0001b1e7 to 0001b4d4 has its CatchHandler @ 0001b4da */
  CacheOptions::initialize();
  loadAlarmNames((vector *)(this + 0x2c),(CacheOptions *)(this + 4));
  pcVar2 = "None";
  local_58[0xe] = 0;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 0xe);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Notify";
  local_58[0xd] = 0x1000000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 0xd);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Minor";
  local_58[0xc] = 0x2000000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 0xc);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Major";
  local_58[0xb] = 0x4000000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 0xb);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Critical";
  local_58[10] = 0x8000000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 10);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Raise Alarm";
  local_58[9] = 0x10000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 9);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Clear Alarm";
  local_58[8] = 0x20000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 8);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Delete Alarm";
  local_58[7] = 0x30000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 7);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Leap Second Insertion";
  local_58[6] = 0x40000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 6);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Leap Second Deletion";
  local_58[5] = 0x50000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 5);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Other";
  local_58[4] = 0x80000;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 4);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "NTP";
  local_58[3] = 0x100;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 3);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "System";
  local_58[2] = 0x200;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 2);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "Timing";
  local_58[1] = 0x400;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58 + 1);
  std::string::operator=(psVar1,pcVar2);
  pcVar2 = "GPS Only";
  local_58[0] = 0x800;
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(this + 0x38),local_58);
  std::string::operator=(psVar1,pcVar2);
  return;
}


// ---- ~AlarmUtil @ 0001b53c

/* WARNING: Removing unreachable block (ram,0x0001b61a) */
/* AlarmUtil::~AlarmUtil() */

void __thiscall AlarmUtil::~AlarmUtil(AlarmUtil *this)

{
  *(undefined **)this = PTR_vtable_0002811c + 8;
                    /* try { // try from 0001b56a to 0001b56e has its CatchHandler @ 0001b574 */
  CacheEEPROM::deinitialize((bool)((char)this + '\x04'));
                    /* try { // try from 0001b59b to 0001b59f has its CatchHandler @ 0001b5a5 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::~map
            ((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )(this + 0x38));
                    /* try { // try from 0001b5cc to 0001b5d0 has its CatchHandler @ 0001b5d6 */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x2c));
  CacheOptions::~CacheOptions((CacheOptions *)(this + 4));
  return;
}


// ---- ~AlarmUtil @ 0001b630

/* WARNING: Removing unreachable block (ram,0x0001b70e) */
/* AlarmUtil::~AlarmUtil() */

void __thiscall AlarmUtil::~AlarmUtil(AlarmUtil *this)

{
  *(undefined **)this = PTR_vtable_0002811c + 8;
                    /* try { // try from 0001b65e to 0001b662 has its CatchHandler @ 0001b668 */
  CacheEEPROM::deinitialize((bool)((char)this + '\x04'));
                    /* try { // try from 0001b68f to 0001b693 has its CatchHandler @ 0001b699 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::~map
            ((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )(this + 0x38));
                    /* try { // try from 0001b6c0 to 0001b6c4 has its CatchHandler @ 0001b6ca */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x2c));
  CacheOptions::~CacheOptions((CacheOptions *)(this + 4));
  return;
}


// ---- ~AlarmUtil @ 0001b724

/* AlarmUtil::~AlarmUtil() */

void __thiscall AlarmUtil::~AlarmUtil(AlarmUtil *this)

{
  *(undefined **)this = PTR_vtable_0002811c + 8;
                    /* try { // try from 0001b752 to 0001b756 has its CatchHandler @ 0001b75c */
  CacheEEPROM::deinitialize((bool)((char)this + '\x04'));
                    /* try { // try from 0001b783 to 0001b787 has its CatchHandler @ 0001b78d */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::~map
            ((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )(this + 0x38));
                    /* try { // try from 0001b7b4 to 0001b7b8 has its CatchHandler @ 0001b7be */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)(this + 0x2c));
  CacheOptions::~CacheOptions((CacheOptions *)(this + 4));
  operator_delete(this);
  return;
}


// ---- loadAlarmNames @ 0001b818

/* AlarmUtil::loadAlarmNames(std::vector<std::string, std::allocator<std::string > >&,
   CacheOptions&) */

undefined4 AlarmUtil::loadAlarmNames(vector *param_1,CacheOptions *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  string *psVar5;
  undefined4 local_844;
  undefined4 local_840;
  char local_83c [1024];
  char local_43c [1024];
  allocator local_3c [16];
  string local_2c [24];
  char *local_14;
  FILE *local_10;
  
  local_10 = fopen("/etc/alarmd.conf","r");
  if (local_10 == (FILE *)0x0) {
    local_10 = (FILE *)0x0;
    for (local_14 = (char *)0x0; (int)local_14 < 0x2d; local_14 = (char *)((int)local_14 + 1)) {
      std::allocator<char>::allocator();
                    /* try { // try from 0001b88a to 0001b88e has its CatchHandler @ 0001b8d7 */
      std::string::string(local_2c,"Unknown",local_3c);
                    /* try { // try from 0001b899 to 0001b89d has its CatchHandler @ 0001b8a3 */
      std::vector<std::string,std::allocator<std::string>>::push_back
                ((vector<std::string,std::allocator<std::string>> *)param_1,local_2c);
                    /* try { // try from 0001b8cd to 0001b8d1 has its CatchHandler @ 0001b8d7 */
      std::string::~string(local_2c);
      std::allocator<char>::~allocator((allocator<char> *)local_3c);
    }
    local_844 = 0xffffff97;
  }
  else {
    while( true ) {
      pcVar2 = fgets(local_43c,0x3ff,local_10);
      if (pcVar2 == (char *)0x0) break;
      iVar3 = isspace((int)local_43c[0]);
      if ((iVar3 == 0) && (local_43c[0] != '#')) {
        sscanf(local_43c,"%x,%x,%x,%x,%s",&local_840,&local_840,&local_840,&local_840,local_83c);
        local_14 = strstr(local_43c,local_83c);
        strcpy(local_83c,local_14);
        sVar4 = strlen(local_83c);
        local_83c[sVar4 - 1] = '\0';
        std::allocator<char>::allocator();
                    /* try { // try from 0001ba1b to 0001ba1f has its CatchHandler @ 0001ba68 */
        std::string::string((string *)local_3c,local_83c,(allocator *)local_2c);
                    /* try { // try from 0001ba2a to 0001ba2e has its CatchHandler @ 0001ba34 */
        std::vector<std::string,std::allocator<std::string>>::push_back
                  ((vector<std::string,std::allocator<std::string>> *)param_1,(string *)local_3c);
                    /* try { // try from 0001ba5e to 0001ba62 has its CatchHandler @ 0001ba68 */
        std::string::~string((string *)local_3c);
        std::allocator<char>::~allocator((allocator<char> *)local_2c);
      }
    }
    fclose(local_10);
    cVar1 = CacheOptions::hasTimingTimecodes();
    if (cVar1 != '\0') {
      pcVar2 = "Timing Timecode Source Alarm";
      psVar5 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)param_1,0xc);
      std::string::operator=(psVar5,pcVar2);
    }
    cVar1 = CacheOptions::hasLANG();
    if (cVar1 == '\0') {
      pcVar2 = "LAN1 Link Alarm";
      psVar5 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)param_1,0x1c);
      std::string::operator=(psVar5,pcVar2);
      pcVar2 = "LAN2 Link Alarm";
      psVar5 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)param_1,0x1d);
      std::string::operator=(psVar5,pcVar2);
      pcVar2 = "LAN3 Link Alarm";
      psVar5 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)param_1,0x1e);
      std::string::operator=(psVar5,pcVar2);
      pcVar2 = "N/A";
      psVar5 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)param_1,0x1f);
      std::string::operator=(psVar5,pcVar2);
    }
    pcVar2 = "NTP Leap Indicator Status Change Alarm";
    psVar5 = (string *)
             std::vector<std::string,std::allocator<std::string>>::operator[]
                       ((vector<std::string,std::allocator<std::string>> *)param_1,3);
    std::string::operator=(psVar5,pcVar2);
    local_844 = 0;
  }
  return local_844;
}


// ---- getAlarmName @ 0001bbca

/* AlarmUtil::getAlarmName(int) */

int AlarmUtil::getAlarmName(int param_1)

{
  string *psVar1;
  int in_stack_00000008;
  uint in_stack_0000000c;
  allocator local_1c [16];
  
  if (((int)in_stack_0000000c < 0) || (0x2c < (int)in_stack_0000000c)) {
    std::allocator<char>::allocator();
                    /* try { // try from 0001bc0c to 0001bc10 has its CatchHandler @ 0001bc25 */
    std::string::string((string *)param_1,"",local_1c);
    std::allocator<char>::~allocator((allocator<char> *)local_1c);
  }
  else {
    psVar1 = (string *)
             std::vector<std::string,std::allocator<std::string>>::operator[]
                       ((vector<std::string,std::allocator<std::string>> *)
                        (in_stack_00000008 + 0x2c),in_stack_0000000c);
    std::string::string((string *)param_1,psVar1);
  }
  return param_1;
}


// ---- getAlarmMask @ 0001bc76

/* AlarmUtil::getAlarmMask(int) */

int AlarmUtil::getAlarmMask(int param_1)

{
  string *psVar1;
  int in_stack_00000008;
  int iStack0000000c;
  
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(in_stack_00000008 + 0x38),&iStack0000000c);
  std::string::string((string *)param_1,psVar1);
  return param_1;
}


// ---- getAlarmAction @ 0001bcb6

/* AlarmUtil::getAlarmAction(int) */

int AlarmUtil::getAlarmAction(int param_1)

{
  string *psVar1;
  int in_stack_00000008;
  int iStack0000000c;
  
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(in_stack_00000008 + 0x38),&iStack0000000c);
  std::string::string((string *)param_1,psVar1);
  return param_1;
}


// ---- getAlarmClass @ 0001bcf6

/* AlarmUtil::getAlarmClass(int) */

int AlarmUtil::getAlarmClass(int param_1)

{
  string *psVar1;
  int in_stack_00000008;
  int iStack0000000c;
  
  psVar1 = (string *)
           std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           ::operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                         *)(in_stack_00000008 + 0x38),&iStack0000000c);
  std::string::string((string *)param_1,psVar1);
  return param_1;
}


// ---- formatAndSendAlarmEmail @ 0001bd36

/* AlarmUtil::formatAndSendAlarmEmail(ssAlarm*) */

ssAlarm * AlarmUtil::formatAndSendAlarmEmail(ssAlarm *param_1)

{
  int *piVar1;
  char *param6;
  char *param5;
  char *param4;
  char *param3;
  tm *__tp;
  char *param2;
  size_t __n;
  int in_stack_00000008;
  int in_stack_0000000c;
  uint param7;
  char local_41c [1036];
  int local_10;
  
  std::string::string((string *)param_1);
                    /* try { // try from 0001bd6a to 0001beb4 has its CatchHandler @ 0001beba */
  local_10 = open("/tmp/alarm.txt",0x1441);
  if (local_10 == -1) {
    piVar1 = __errno_location();
    syslog(4,"AlarmUtil: error %d opening email file",*piVar1);
  }
  else {
    param7 = *(uint *)(in_stack_0000000c + 0x18);
    std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
    operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                *)(in_stack_00000008 + 0x38),(int *)(in_stack_0000000c + 0x14));
    param6 = (char *)std::string::c_str();
    std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
    operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                *)(in_stack_00000008 + 0x38),(int *)(in_stack_0000000c + 8));
    param5 = (char *)std::string::c_str();
    std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
    operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                *)(in_stack_00000008 + 0x38),(int *)(in_stack_0000000c + 0xc));
    param4 = (char *)std::string::c_str();
    std::vector<std::string,std::allocator<std::string>>::operator[]
              ((vector<std::string,std::allocator<std::string>> *)(in_stack_00000008 + 0x2c),
               *(uint *)(in_stack_0000000c + 4));
    param3 = (char *)std::string::c_str();
    __tp = gmtime((time_t *)(in_stack_0000000c + 0x1c));
    param2 = asctime(__tp);
    sprintf(local_41c,"%s AlarmType: %s, Class: %s, Level: %s, Action: %s, Flags: %x\n",param2,
            param3,param4,param5,param6,param7);
    __n = strlen(local_41c);
    write(local_10,local_41c,__n);
    close(local_10);
    std::string::operator=((string *)param_1,local_41c);
  }
  return param_1;
}


// ---- formatAndSendAlarmLog @ 0001bef4

/* AlarmUtil::formatAndSendAlarmLog(ssAlarm*) */

ssAlarm * AlarmUtil::formatAndSendAlarmLog(ssAlarm *param_1)

{
  char *param7;
  char *param6;
  char *param5;
  char *param4;
  tm *__tp;
  char *param2;
  int in_stack_00000008;
  int *in_stack_0000000c;
  int param3;
  uint param8;
  char local_40c [1024];
  
  std::string::string((string *)param_1);
  param8 = in_stack_0000000c[6];
                    /* try { // try from 0001bf36 to 0001c012 has its CatchHandler @ 0001c018 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
  operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )(in_stack_00000008 + 0x38),in_stack_0000000c + 5);
  param7 = (char *)std::string::c_str();
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
  operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )(in_stack_00000008 + 0x38),in_stack_0000000c + 2);
  param6 = (char *)std::string::c_str();
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
  operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )(in_stack_00000008 + 0x38),in_stack_0000000c + 3);
  param5 = (char *)std::string::c_str();
  std::vector<std::string,std::allocator<std::string>>::operator[]
            ((vector<std::string,std::allocator<std::string>> *)(in_stack_00000008 + 0x2c),
             in_stack_0000000c[1]);
  param4 = (char *)std::string::c_str();
  param3 = *in_stack_0000000c;
  __tp = gmtime(in_stack_0000000c + 7);
  param2 = asctime(__tp);
  sprintf(local_40c,"%s Alarm %d: Type: %s, Class: %s, Level: %s, Action: %s, Flags: 0x%x\n",param2,
          param3,param4,param5,param6,param7,param8);
  syslog(4,local_40c);
  std::string::operator=((string *)param_1,local_40c);
  return param_1;
}


// ---- formatAlarmTrap @ 0001c052

/* AlarmUtil::formatAlarmTrap(ssAlarm*) */

ssAlarm * AlarmUtil::formatAlarmTrap(ssAlarm *param_1)

{
  char *param7;
  char *param6;
  char *param5;
  char *param4;
  tm *__tp;
  char *param2;
  int in_stack_00000008;
  int *in_stack_0000000c;
  int param3;
  uint param8;
  char local_40c [1024];
  
  std::string::string((string *)param_1);
  param8 = in_stack_0000000c[6];
                    /* try { // try from 0001c094 to 0001c15c has its CatchHandler @ 0001c162 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
  operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )(in_stack_00000008 + 0x38),in_stack_0000000c + 5);
  param7 = (char *)std::string::c_str();
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
  operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )(in_stack_00000008 + 0x38),in_stack_0000000c + 2);
  param6 = (char *)std::string::c_str();
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
  operator[]((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )(in_stack_00000008 + 0x38),in_stack_0000000c + 3);
  param5 = (char *)std::string::c_str();
  std::vector<std::string,std::allocator<std::string>>::operator[]
            ((vector<std::string,std::allocator<std::string>> *)(in_stack_00000008 + 0x2c),
             in_stack_0000000c[1]);
  param4 = (char *)std::string::c_str();
  param3 = *in_stack_0000000c;
  __tp = gmtime(in_stack_0000000c + 7);
  param2 = asctime(__tp);
  sprintf(local_40c,"%s Alarm %d: Type: %s, Class: %s, Level: %s, Action: %s, Flags: 0x%x\n",param2,
          param3,param4,param5,param6,param7,param8);
  std::string::operator=((string *)param_1,local_40c);
  return param_1;
}


// ---- ~map @ 0001c19c

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::~map() */

void __thiscall
std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::~map
          (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
               *)this);
  return;
}


// ---- allocator @ 0001c1c2

/* std::allocator<std::string >::allocator() */

void std::allocator<std::string>::allocator(void)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator();
  return;
}


// ---- ~allocator @ 0001c1e8

/* std::allocator<std::string >::~allocator() */

void __thiscall std::allocator<std::string>::~allocator(allocator<std::string> *this)

{
  __gnu_cxx::new_allocator<std::string>::~new_allocator((new_allocator<std::string> *)this);
  return;
}


// ---- vector @ 0001c20e

/* std::vector<std::string, std::allocator<std::string > >::vector(std::allocator<std::string >
   const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::vector
          (vector<std::string,std::allocator<std::string>> *this,allocator *param_1)

{
  _Vector_base<std::string,std::allocator<std::string>>::_Vector_base
            ((_Vector_base<std::string,std::allocator<std::string>> *)this,param_1);
  return;
}


// ---- ~vector @ 0001c238

/* std::vector<std::string, std::allocator<std::string > >::~vector() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::~vector
          (vector<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 0001c25a to 0001c25e has its CatchHandler @ 0001c264 */
  _Destroy<std::string*>(*(string **)this,*(string **)(this + 4));
  _Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
            ((_Vector_base<std::string,std::allocator<std::string>> *)this);
  return;
}


// ---- map @ 0001c29c

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::map() */

void __thiscall
std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::map
          (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  allocator local_1d;
  allocator<std::pair<int_const,std::string>> local_1c [16];
  
  allocator<std::pair<int_const,std::string>>::allocator();
                    /* try { // try from 0001c2cd to 0001c2d1 has its CatchHandler @ 0001c2d7 */
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::_Rb_tree((less *)this,&local_1d);
  allocator<std::pair<int_const,std::string>>::~allocator(local_1c);
  return;
}


// ---- ~_Rb_tree @ 0001c310

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::~_Rb_tree() */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::~_Rb_tree(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
            *this)

{
  _Rb_tree_node *p_Var1;
  
                    /* try { // try from 0001c32d to 0001c33d has its CatchHandler @ 0001c343 */
  p_Var1 = (_Rb_tree_node *)_M_begin(this);
  _M_erase(this,p_Var1);
  _Rb_tree_impl<std::less<int>,false>::~_Rb_tree_impl((_Rb_tree_impl<std::less<int>,false> *)this);
  return;
}


// ---- ~_Rb_tree_impl @ 0001c37a

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_Rb_tree_impl<std::less<int>, false>::~_Rb_tree_impl() */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_Rb_tree_impl<std::less<int>,false>::~_Rb_tree_impl(_Rb_tree_impl<std::less<int>,false> *this)

{
  allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~allocator
            ((allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *)this);
  return;
}


// ---- operator[] @ 0001c3a0

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::operator[](int const&) */

int __thiscall
std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
operator[](map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this,int *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  string local_3c [16];
  pair<int_const,std::string> local_2c [16];
  int local_1c;
  map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> local_15;
  map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> local_14 [4];
  int local_10;
  
  lower_bound(&local_10);
  bVar1 = false;
  end(local_14);
  cVar2 = _Rb_tree_iterator<std::pair<int_const,std::string>>::operator==
                    ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_10,
                     (_Rb_tree_iterator *)local_14);
  if (cVar2 == '\0') {
    piVar3 = (int *)_Rb_tree_iterator<std::pair<int_const,std::string>>::operator*
                              ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_10);
    piVar5 = param_1;
    key_comp(&local_15);
    cVar2 = less<int>::operator()((less<int> *)&local_15,piVar5,piVar3);
    if (cVar2 == '\0') goto LAB_0001c431;
  }
  bVar1 = true;
LAB_0001c431:
  if (bVar1) {
    std::string::string(local_3c);
                    /* try { // try from 0001c45e to 0001c462 has its CatchHandler @ 0001c4af */
    pair<int_const,std::string>::pair(local_2c,param_1,local_3c);
                    /* try { // try from 0001c474 to 0001c478 has its CatchHandler @ 0001c484 */
    insert(&local_1c,this,local_10,local_2c);
    local_10 = local_1c;
                    /* try { // try from 0001c4a5 to 0001c4a9 has its CatchHandler @ 0001c4af */
    pair<int_const,std::string>::~pair(local_2c);
    std::string::~string(local_3c);
  }
  iVar4 = _Rb_tree_iterator<std::pair<int_const,std::string>>::operator*
                    ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_10);
  return iVar4 + 4;
}


// ---- ~pair @ 0001c4fa

/* std::pair<int const, std::string >::~pair() */

void __thiscall std::pair<int_const,std::string>::~pair(pair<int_const,std::string> *this)

{
  std::string::~string((string *)(this + 4));
  return;
}


// ---- push_back @ 0001c524

/* std::vector<std::string, std::allocator<std::string > >::push_back(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::push_back
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = 0x1c530;
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    end();
    _M_insert_aux(this,local_c,param_1,uVar1);
  }
  else {
    _Construct<std::string,std::string>(*(string **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}


// ---- operator[] @ 0001c58a

/* std::vector<std::string, std::allocator<std::string > >::operator[](unsigned int) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::operator[]
          (vector<std::string,std::allocator<std::string>> *this,uint param_1)

{
  int local_18;
  uint local_14;
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> local_10 [4];
  
  local_14 = param_1;
  begin();
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  operator+(local_10,&local_18);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  operator*(local_10);
  return;
}


// ---- new_allocator @ 0001c5e0

/* __gnu_cxx::new_allocator<std::string >::new_allocator() */

void __gnu_cxx::new_allocator<std::string>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 0001c5e6

/* __gnu_cxx::new_allocator<std::string >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::string>::~new_allocator(new_allocator<std::string> *this)

{
  return;
}


// ---- _Vector_base @ 0001c5ec

/* std::_Vector_base<std::string, std::allocator<std::string >
   >::_Vector_base(std::allocator<std::string > const&) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this,allocator *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_1);
  return;
}


// ---- ~_Vector_base @ 0001c616

/* std::_Vector_base<std::string, std::allocator<std::string > >::~_Vector_base() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 0001c646 to 0001c64a has its CatchHandler @ 0001c650 */
  _M_deallocate((string *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- ~_Vector_impl @ 0001c688

/* std::_Vector_base<std::string, std::allocator<std::string > >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_impl::~_Vector_impl
          (_Vector_impl *this)

{
  allocator<std::string>::~allocator((allocator<std::string> *)this);
  return;
}


// ---- ~allocator @ 0001c6ae

/* std::allocator<std::string >::~allocator() */

void __thiscall std::allocator<std::string>::~allocator(allocator<std::string> *this)

{
  __gnu_cxx::new_allocator<std::string>::~new_allocator((new_allocator<std::string> *)this);
  return;
}


// ---- _Destroy<std::string*> @ 0001c6d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string*>(std::string*, std::string*) */

void std::_Destroy<std::string*>(string *param_1,string *param_2)

{
  __destroy_aux<std::string*>(param_1,param_2,0,0x1c6e0);
  return;
}


// ---- allocator @ 0001c704

/* std::allocator<std::pair<int const, std::string > >::allocator() */

void std::allocator<std::pair<int_const,std::string>>::allocator(void)

{
  __gnu_cxx::new_allocator<std::pair<int_const,std::string>>::new_allocator();
  return;
}


// ---- ~allocator @ 0001c72a

/* std::allocator<std::pair<int const, std::string > >::~allocator() */

void __thiscall
std::allocator<std::pair<int_const,std::string>>::~allocator
          (allocator<std::pair<int_const,std::string>> *this)

{
  __gnu_cxx::new_allocator<std::pair<int_const,std::string>>::~new_allocator
            ((new_allocator<std::pair<int_const,std::string>> *)this);
  return;
}


// ---- _Rb_tree @ 0001c750

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_Rb_tree(std::less<int> const&, std::allocator<std::pair<int const, std::string > > const&) */

void std::
     _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
     ::_Rb_tree(less *param_1,allocator *param_2)

{
  allocator local_1c [16];
  
  allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::
  allocator<std::pair<int_const,std::string>>(local_1c);
                    /* try { // try from 0001c780 to 0001c784 has its CatchHandler @ 0001c78a */
  _Rb_tree_impl<std::less<int>,false>::_Rb_tree_impl((allocator *)param_1,(less *)local_1c);
  allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~allocator
            ((allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *)local_1c);
  return;
}


// ---- ~allocator @ 0001c7c4

/* std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > > >::~allocator() */

void __thiscall
std::allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~allocator
          (allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~new_allocator
            ((new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *)this);
  return;
}


// ---- ~allocator @ 0001c7ea

/* std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > > >::~allocator() */

void __thiscall
std::allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~allocator
          (allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~new_allocator
            ((new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *)this);
  return;
}


// ---- _M_erase @ 0001c810

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_erase(std::_Rb_tree_node<std::pair<int const, std::string > >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_erase(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    p_Var1 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)param_1);
    _M_erase(this,p_Var1);
    p_Var1 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)param_1);
    destroy_node(this,param_1);
    param_1 = p_Var1;
  }
  return;
}


// ---- _M_begin @ 0001c876

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_begin() */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_begin(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  return *(undefined4 *)(this + 8);
}


// ---- lower_bound @ 0001c882

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::lower_bound(int const&) */

int * std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
      lower_bound(int *param_1)

{
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::lower_bound(param_1);
  return param_1;
}


// ---- key_comp @ 0001c8b4

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::key_comp() const */

map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> * __thiscall
std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::key_comp
          (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::key_comp((_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
              *)this);
  return this;
}


// ---- operator* @ 0001c8e2

/* std::_Rb_tree_iterator<std::pair<int const, std::string > >::TEMPNAMEPLACEHOLDERVALUE() const */

int __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator*
          (_Rb_tree_iterator<std::pair<int_const,std::string>> *this)

{
  return *(int *)this + 0x10;
}


// ---- operator() @ 0001c8f0

/* std::less<int>::TEMPNAMEPLACEHOLDERVALUE(int const&, int const&) const */

bool __thiscall std::less<int>::operator()(less<int> *this,int *param_1,int *param_2)

{
  return *param_1 < *param_2;
}


// ---- end @ 0001c908

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::end() */

map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> * __thiscall
std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::end
          (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::end();
  return this;
}


// ---- operator== @ 0001c936

/* std::_Rb_tree_iterator<std::pair<int const, std::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree_iterator<std::pair<int const, std::string > > const&)
   const */

bool __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator==
          (_Rb_tree_iterator<std::pair<int_const,std::string>> *this,_Rb_tree_iterator *param_1)

{
  return *(int *)this == *(int *)param_1;
}


// ---- pair @ 0001c94e

/* std::pair<int const, std::string >::pair(int const&, std::string const&) */

void __thiscall
std::pair<int_const,std::string>::pair
          (pair<int_const,std::string> *this,int *param_1,string *param_2)

{
  *(int *)this = *param_1;
  std::string::string((string *)(this + 4),param_2);
  return;
}


// ---- insert @ 0001c986

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::insert(std::_Rb_tree_iterator<std::pair<int const, std::string > >, std::pair<int const,
   std::string > const&) */

undefined4
std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::insert_unique(param_1,param_2,param_3,param_4);
  return param_1;
}


// ---- _Construct<std::string,std::string> @ 0001c9b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::string, std::string >(std::string*, std::string const&) */

void std::_Construct<std::string,std::string>(string *param_1,string *param_2)

{
  string *this;
  
  this = operator_new(4,param_1);
  if (this != (string *)0x0) {
                    /* try { // try from 0001c9ee to 0001c9f2 has its CatchHandler @ 0001c9f8 */
    std::string::string(this,param_2);
  }
  return;
}


// ---- operator.delete @ 0001ca24

/* operator delete(void*, void*) */

void operator_delete(void *param_1,void *param_2)

{
  return;
}


// ---- operator.new @ 0001ca2a

/* operator new(unsigned int, void*) */

void * operator_new(uint param_1,void *param_2)

{
  return param_2;
}


// ---- _M_insert_aux @ 0001ca32

/* std::vector<std::string, std::allocator<std::string >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
          (vector<std::string,std::allocator<std::string>> *this,undefined4 param_2,string *param_3)

{
  string *this_00;
  undefined4 *puVar1;
  int *piVar2;
  string *psVar3;
  undefined4 uVar4;
  uint local_64;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  string *local_3c;
  undefined4 local_38;
  uint local_34;
  string *local_30;
  undefined4 local_2c;
  string *local_28;
  undefined4 local_24;
  int local_20;
  string local_1c [16];
  
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    local_20 = size();
    if (local_20 == 0) {
      local_64 = 1;
    }
    else {
      local_64 = local_20 * 2;
    }
    local_34 = local_64;
    local_3c = (string *)
               _Vector_base<std::string,std::allocator<std::string>>::_M_allocate
                         ((_Vector_base<std::string,std::allocator<std::string>> *)this,local_64);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_38,&local_3c);
    local_40 = local_38;
    uVar4 = param_2;
                    /* try { // try from 0001cba7 to 0001cc1c has its CatchHandler @ 0001cc28 */
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_48,(string **)this);
    uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (&local_44,local_48,uVar4,local_38);
    local_40 = local_44;
    psVar3 = param_3;
    puVar1 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_40);
    _Construct<std::string,std::string>((string *)*puVar1,psVar3);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  *)&local_40);
    uVar4 = local_40;
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_50,(string **)(this + 4));
    uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (&local_4c,param_2,local_50,uVar4);
    local_40 = local_4c;
    end();
    begin();
    _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (local_58,local_54);
    _Vector_base<std::string,std::allocator<std::string>>::_M_deallocate
              ((string *)this,*(uint *)this);
    puVar1 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_38);
    *(undefined4 *)this = *puVar1;
    puVar1 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_40);
    *(undefined4 *)(this + 4) = *puVar1;
    piVar2 = (int *)__gnu_cxx::
                    __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                    ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                            *)&local_38);
    *(uint *)(this + 8) = local_34 * 4 + *piVar2;
  }
  else {
    _Construct<std::string,std::string>(*(string **)(this + 4),(string *)(*(int *)(this + 4) + -4));
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
    std::string::string(local_1c,param_3);
    local_28 = (string *)(*(int *)(this + 4) + -4);
                    /* try { // try from 0001caa9 to 0001cafd has its CatchHandler @ 0001cb03 */
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_24,&local_28);
    local_30 = (string *)(*(int *)(this + 4) + -8);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_2c,&local_30);
    copy_backward<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (&local_20,param_2,local_2c,local_24);
    psVar3 = local_1c;
    this_00 = (string *)
              __gnu_cxx::
              __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
              operator*((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&param_2);
    std::string::operator=(this_00,psVar3);
    std::string::~string(local_1c);
  }
  return;
}


// ---- end @ 0001cd36

/* std::vector<std::string, std::allocator<std::string > >::end() */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::end(void)

{
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  int in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,(string **)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- begin @ 0001cd68

/* std::vector<std::string, std::allocator<std::string > >::begin() */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::begin(void)

{
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  string **in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- operator+ @ 0001cd96

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE(int const&) const */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator+(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this
         ,int *param_1)

{
  int *in_stack_0000000c;
  string *local_10;
  
  local_10 = (string *)(*in_stack_0000000c * 4 + *param_1);
  __normal_iterator(this,&local_10);
  return this;
}


// ---- operator* @ 0001cdd8

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator*(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this
         )

{
  return *(undefined4 *)this;
}


// ---- _Vector_impl @ 0001cde2

/* std::_Vector_base<std::string, std::allocator<std::string >
   >::_Vector_impl::_Vector_impl(std::allocator<std::string > const&) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_impl::_Vector_impl
          (_Vector_impl *this,allocator *param_1)

{
  allocator<std::string>::allocator((allocator *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ---- allocator @ 0001ce28

/* std::allocator<std::string >::allocator(std::allocator<std::string > const&) */

void std::allocator<std::string>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 0001ce52

/* __gnu_cxx::new_allocator<std::string >::new_allocator(__gnu_cxx::new_allocator<std::string >
   const&) */

void __gnu_cxx::new_allocator<std::string>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- _M_deallocate @ 0001ce58

/* std::_Vector_base<std::string, std::allocator<std::string > >::_M_deallocate(std::string*,
   unsigned int) */

void std::_Vector_base<std::string,std::allocator<std::string>>::_M_deallocate
               (string *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<std::string>::deallocate(param_1,param_2);
  }
  return;
}


// ---- __destroy_aux<std::string*> @ 0001ce8a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<std::string*>(std::string*, std::string*, __false_type) */

void std::__destroy_aux<std::string*>(string *param_1,string *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    _Destroy<std::string>(param_1);
  }
  return;
}


// ---- new_allocator @ 0001cebe

/* __gnu_cxx::new_allocator<std::pair<int const, std::string > >::new_allocator() */

void __gnu_cxx::new_allocator<std::pair<int_const,std::string>>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 0001cec4

/* __gnu_cxx::new_allocator<std::pair<int const, std::string > >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::pair<int_const,std::string>>::~new_allocator
          (new_allocator<std::pair<int_const,std::string>> *this)

{
  return;
}


// ---- allocator<std::pair<int_const,std::string>> @ 0001ceca

/* std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > > >::allocator<std::pair<int
   const, std::string > >(std::allocator<std::pair<int const, std::string > > const&) */

void std::allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::
     allocator<std::pair<int_const,std::string>>(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::new_allocator();
  return;
}


// ---- _Rb_tree_impl @ 0001cef0

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_Rb_tree_impl<std::less<int>,
   false>::_Rb_tree_impl(std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > > >
   const&, std::less<int> const&) */

void std::
     _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
     ::_Rb_tree_impl<std::less<int>,false>::_Rb_tree_impl(allocator *param_1,less *param_2)

{
  allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::allocator(param_1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(allocator **)(param_1 + 0xc) = param_1 + 4;
  *(allocator **)(param_1 + 0x10) = param_1 + 4;
  return;
}


// ---- ~new_allocator @ 0001cf50

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~new_allocator
          (new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *this)

{
  return;
}


// ---- _S_right @ 0001cf56

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_right(std::_Rb_tree_node_base*) */

undefined4
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_S_right(_Rb_tree_node_base *param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


// ---- _S_left @ 0001cf62

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_left(std::_Rb_tree_node_base*) */

undefined4
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_S_left(_Rb_tree_node_base *param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


// ---- destroy_node @ 0001cf6e

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::destroy_node(std::_Rb_tree_node<std::pair<int const, std::string > >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::destroy_node(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
               *this,_Rb_tree_node *param_1)

{
  _Destroy<std::pair<int_const,std::string>>((pair *)(param_1 + 0x10));
  _M_put_node(this,param_1);
  return;
}


// ---- lower_bound @ 0001cfaa

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::lower_bound(int const&) */

int * std::
      _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
      ::lower_bound(int *param_1)

{
  char cVar1;
  int *piVar2;
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  *in_stack_00000008;
  int *in_stack_0000000c;
  int *piVar3;
  _Rb_tree_node *local_10;
  _Rb_tree_node *local_c;
  
  local_c = (_Rb_tree_node *)_M_begin(in_stack_00000008);
  local_10 = (_Rb_tree_node *)_M_end(in_stack_00000008);
  while (local_c != (_Rb_tree_node *)0x0) {
    piVar3 = in_stack_0000000c;
    piVar2 = (int *)_S_key(local_c);
    cVar1 = less<int>::operator()((less<int> *)in_stack_00000008,piVar2,piVar3);
    if (cVar1 == '\0') {
      local_10 = local_c;
      local_c = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_c);
    }
    else {
      local_c = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_c);
    }
  }
  _Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)param_1,local_10);
  return param_1;
}


// ---- key_comp @ 0001d050

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::key_comp() const */

_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
* __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::key_comp(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  return this;
}


// ---- end @ 0001d05a

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > > >::end() */

_Rb_tree_iterator<std::pair<int_const,std::string>> *
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::end(void)

{
  _Rb_tree_iterator<std::pair<int_const,std::string>> *in_stack_00000004;
  int in_stack_00000008;
  
  _Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
            (in_stack_00000004,(_Rb_tree_node *)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- insert_unique @ 0001d08c

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::insert_unique(std::_Rb_tree_iterator<std::pair<int const, std::string > >, std::pair<int
   const, std::string > const&) */

_Rb_tree_node_base *
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::insert_unique(_Rb_tree_node_base *param_1,
               _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
               *param_2,_Rb_tree_node_base *param_3,pair *param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  _Rb_tree_node_base *p_Var6;
  undefined4 *puVar7;
  undefined4 local_3c [2];
  _Select1st<std::pair<int_const,std::string>> local_32;
  _Select1st<std::pair<int_const,std::string>> local_31;
  _Rb_tree_node_base *local_30;
  undefined4 local_2c [3];
  _Select1st<std::pair<int_const,std::string>> local_1d;
  undefined4 local_1c [3];
  _Select1st<std::pair<int_const,std::string>> local_d [5];
  
  piVar3 = (int *)_M_leftmost(param_2);
  if (param_3 == (_Rb_tree_node_base *)*piVar3) {
    iVar4 = size(param_2);
    if (iVar4 != 0) {
      piVar3 = (int *)_S_key(param_3);
      piVar5 = (int *)_Select1st<std::pair<int_const,std::string>>::operator()(local_d,param_4);
      cVar2 = less<int>::operator()((less<int> *)param_2,piVar5,piVar3);
      if (cVar2 != '\0') {
        _M_insert(param_1,(_Rb_tree_node_base *)param_2,(pair *)param_3);
        return param_1;
      }
    }
    insert_unique((pair *)local_1c);
    *(undefined4 *)param_1 = local_1c[0];
  }
  else {
    p_Var6 = (_Rb_tree_node_base *)_M_end(param_2);
    if (param_3 == p_Var6) {
      piVar3 = (int *)_Select1st<std::pair<int_const,std::string>>::operator()(&local_1d,param_4);
      puVar7 = (undefined4 *)_M_rightmost(param_2);
      piVar5 = (int *)_S_key((_Rb_tree_node_base *)*puVar7);
      cVar2 = less<int>::operator()((less<int> *)param_2,piVar5,piVar3);
      if (cVar2 == '\0') {
        insert_unique((pair *)local_2c);
        *(undefined4 *)param_1 = local_2c[0];
      }
      else {
        _M_rightmost(param_2);
        _M_insert(param_1,(_Rb_tree_node_base *)param_2,(pair *)0x0);
      }
    }
    else {
      local_30 = param_3;
      _Rb_tree_iterator<std::pair<int_const,std::string>>::operator--
                ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_30);
      bVar1 = false;
      piVar3 = (int *)_Select1st<std::pair<int_const,std::string>>::operator()(&local_31,param_4);
      piVar5 = (int *)_S_key(local_30);
      cVar2 = less<int>::operator()((less<int> *)param_2,piVar5,piVar3);
      if (cVar2 != '\0') {
        piVar3 = (int *)_S_key(param_3);
        piVar5 = (int *)_Select1st<std::pair<int_const,std::string>>::operator()(&local_32,param_4);
        cVar2 = less<int>::operator()((less<int> *)param_2,piVar5,piVar3);
        if (cVar2 != '\0') {
          bVar1 = true;
        }
      }
      if (bVar1) {
        iVar4 = _S_right(local_30);
        if (iVar4 == 0) {
          _M_insert(param_1,(_Rb_tree_node_base *)param_2,(pair *)0x0);
        }
        else {
          _M_insert(param_1,(_Rb_tree_node_base *)param_2,(pair *)param_3);
        }
      }
      else {
        insert_unique((pair *)local_3c);
        *(undefined4 *)param_1 = local_3c[0];
      }
    }
  }
  return param_1;
}


// ---- __normal_iterator @ 0001d2d8

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::__normal_iterator(std::string* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
__normal_iterator(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  *this,string **param_1)

{
  *(string **)this = *param_1;
  return;
}


// ---- copy_backward<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d2e8

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::copy_backward<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string
   > > >, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >) */

undefined4
std::
copy_backward<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- size @ 0001d328

/* std::vector<std::string, std::allocator<std::string > >::size() const */

void std::vector<std::string,std::allocator<std::string>>::size(void)

{
  undefined1 *puVar1;
  __normal_iterator local_10 [4];
  undefined1 local_c [4];
  
  begin();
  puVar1 = local_c;
  end();
  __gnu_cxx::operator-(local_10,puVar1);
  return;
}


// ---- _M_allocate @ 0001d374

/* std::_Vector_base<std::string, std::allocator<std::string > >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_M_allocate
          (_Vector_base<std::string,std::allocator<std::string>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<std::string>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d3a0

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string
   > > >, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >) */

undefined4
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- base @ 0001d3e0

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::base() const */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
base(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this)

{
  return this;
}


// ---- operator++ @ 0001d3e8

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator++(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d3f6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > > >(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >) */

void std::
     _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
               (undefined4 param_1,undefined4 param_2)

{
  __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,0,0x1d402);
  return;
}


// ---- deallocate @ 0001d428

/* __gnu_cxx::new_allocator<std::string >::deallocate(std::string*, unsigned int) */

void __gnu_cxx::new_allocator<std::string>::deallocate(string *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- _Destroy<std::string> @ 0001d44e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string >(std::string*) */

void std::_Destroy<std::string>(string *param_1)

{
  std::string::~string(param_1);
  return;
}


// ---- new_allocator @ 0001d474

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::new_allocator() */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::new_allocator
               (void)

{
  return;
}


// ---- allocator @ 0001d47a

/* std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::allocator(std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > > > const&) */

void std::allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::allocator
               (allocator *param_1)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::new_allocator
            ((new_allocator *)param_1);
  return;
}


// ---- _Destroy<std::pair<int_const,std::string>> @ 0001d4a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<int const, std::string > >(std::pair<int const, std::string >*) */

void std::_Destroy<std::pair<int_const,std::string>>(pair *param_1)

{
  pair<int_const,std::string>::~pair((pair<int_const,std::string> *)param_1);
  return;
}


// ---- _M_put_node @ 0001d4ca

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_put_node(std::_Rb_tree_node<std::pair<int const, std::string > >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_put_node(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
              *this,_Rb_tree_node *param_1)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::deallocate
            ((_Rb_tree_node *)this,(uint)param_1);
  return;
}


// ---- _M_end @ 0001d4f6

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > > >::_M_end()
    */

_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
* __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_end(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
         *this)

{
  return this + 4;
}


// ---- _S_key @ 0001d502

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_key(std::_Rb_tree_node<std::pair<int const, std::string > > const*) */

void std::
     _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
     ::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  _Select1st<std::pair<int_const,std::string>> local_9;
  
  ppVar1 = (pair *)_S_value(param_1);
  _Select1st<std::pair<int_const,std::string>>::operator()(&local_9,ppVar1);
  return;
}


// ---- _Rb_tree_iterator @ 0001d538

/* std::_Rb_tree_iterator<std::pair<int const, std::string >
   >::_Rb_tree_iterator(std::_Rb_tree_node<std::pair<int const, std::string > >*) */

void __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
          (_Rb_tree_iterator<std::pair<int_const,std::string>> *this,_Rb_tree_node *param_1)

{
  *(_Rb_tree_node **)this = param_1;
  return;
}


// ---- _M_leftmost @ 0001d546

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_leftmost() */

_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
* __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_leftmost(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
              *this)

{
  return this + 0xc;
}


// ---- operator() @ 0001d552

/* std::_Select1st<std::pair<int const, std::string > >::TEMPNAMEPLACEHOLDERVALUE(std::pair<int
   const, std::string > const&) const */

pair * __thiscall
std::_Select1st<std::pair<int_const,std::string>>::operator()
          (_Select1st<std::pair<int_const,std::string>> *this,pair *param_1)

{
  return param_1;
}


// ---- _S_key @ 0001d55a

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_key(std::_Rb_tree_node_base const*) */

void std::
     _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
     ::_S_key(_Rb_tree_node_base *param_1)

{
  pair *ppVar1;
  _Select1st<std::pair<int_const,std::string>> local_9;
  
  ppVar1 = (pair *)_S_value(param_1);
  _Select1st<std::pair<int_const,std::string>>::operator()(&local_9,ppVar1);
  return;
}


// ---- size @ 0001d590

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > > >::size()
   const */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::size(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
       *this)

{
  return *(undefined4 *)(this + 0x14);
}


// ---- _M_insert @ 0001d59c

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_insert(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*, std::pair<int const, std::string
   > const&) */

_Rb_tree_node_base *
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  char cVar1;
  _Rb_tree_node_base *p_Var2;
  int *piVar3;
  int *piVar4;
  _Rb_tree_node_base *in_stack_00000010;
  pair *in_stack_00000014;
  bool local_f;
  _Select1st<std::pair<int_const,std::string>> local_e;
  bool local_d;
  _Rb_tree_node_base *local_c;
  
  local_c = (_Rb_tree_node_base *)
            _M_create_node((_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                            *)param_2,in_stack_00000014);
  local_f = false;
  if ((param_3 == (pair *)0x0) &&
     (p_Var2 = (_Rb_tree_node_base *)
               _M_end((_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                       *)param_2), p_Var2 != in_stack_00000010)) {
    piVar3 = (int *)_S_key(in_stack_00000010);
    piVar4 = (int *)_Select1st<std::pair<int_const,std::string>>::operator()
                              (&local_e,in_stack_00000014);
    cVar1 = less<int>::operator()((less<int> *)param_2,piVar4,piVar3);
    if (cVar1 == '\0') goto LAB_0001d617;
  }
  local_f = true;
LAB_0001d617:
  local_d = local_f;
  std::_Rb_tree_insert_and_rebalance(local_f,local_c,in_stack_00000010,param_2 + 4);
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  _Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)param_1,(_Rb_tree_node *)local_c
            );
  return param_1;
}


// ---- insert_unique @ 0001d65c

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::insert_unique(std::pair<int const, std::string > const&) */

pair * std::
       _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
       ::insert_unique(pair *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  *in_stack_00000008;
  pair *in_stack_0000000c;
  bool *pbVar4;
  _Rb_tree_node *local_34;
  bool local_2d;
  _Rb_tree_node_base local_2c [6];
  bool local_26;
  _Select1st<std::pair<int_const,std::string>> local_25;
  _Rb_tree_node_base local_24 [7];
  bool local_1d;
  _Rb_tree_iterator local_1c [4];
  _Rb_tree_node_base *local_18;
  _Select1st<std::pair<int_const,std::string>> local_12;
  char local_11;
  _Rb_tree_node *local_10;
  _Rb_tree_node *local_c;
  
  local_c = (_Rb_tree_node *)_M_begin(in_stack_00000008);
  local_10 = (_Rb_tree_node *)_M_end(in_stack_00000008);
  local_11 = '\x01';
  while (local_c != (_Rb_tree_node *)0x0) {
    local_10 = local_c;
    piVar2 = (int *)_S_key(local_c);
    piVar3 = (int *)_Select1st<std::pair<int_const,std::string>>::operator()
                              (&local_12,in_stack_0000000c);
    local_11 = less<int>::operator()((less<int> *)in_stack_00000008,piVar3,piVar2);
    if (local_11 == '\0') {
      local_34 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_c);
    }
    else {
      local_34 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_c);
    }
    local_c = local_34;
  }
  _Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_18,local_10);
  if (local_11 != '\0') {
    begin();
    cVar1 = _Rb_tree_iterator<std::pair<int_const,std::string>>::operator==
                      ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_18,local_1c);
    if (cVar1 != '\0') {
      local_1d = true;
      pbVar4 = &local_1d;
      _M_insert(local_24,(_Rb_tree_node_base *)in_stack_00000008,(pair *)local_c);
      pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool>::pair
                ((pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool> *)param_1,
                 (_Rb_tree_iterator *)local_24,pbVar4);
      return param_1;
    }
    _Rb_tree_iterator<std::pair<int_const,std::string>>::operator--
              ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_18);
  }
  piVar2 = (int *)_Select1st<std::pair<int_const,std::string>>::operator()
                            (&local_25,in_stack_0000000c);
  piVar3 = (int *)_S_key(local_18);
  cVar1 = less<int>::operator()((less<int> *)in_stack_00000008,piVar3,piVar2);
  if (cVar1 == '\0') {
    local_2d = false;
    pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool>::pair
              ((pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool> *)param_1,
               (_Rb_tree_iterator *)&local_18,&local_2d);
  }
  else {
    local_26 = true;
    pbVar4 = &local_26;
    _M_insert(local_2c,(_Rb_tree_node_base *)in_stack_00000008,(pair *)local_c);
    pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool>::pair
              ((pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool> *)param_1,
               (_Rb_tree_iterator *)local_2c,pbVar4);
  }
  return param_1;
}


// ---- _M_rightmost @ 0001d81a

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_rightmost() */

_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
* __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_rightmost(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
               *this)

{
  return this + 0x10;
}


// ---- operator-- @ 0001d826

/* std::_Rb_tree_iterator<std::pair<int const, std::string > >::TEMPNAMEPLACEHOLDERVALUE() */

_Rb_tree_iterator<std::pair<int_const,std::string>> * __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator--
          (_Rb_tree_iterator<std::pair<int_const,std::string>> *this)

{
  undefined4 uVar1;
  
  uVar1 = std::_Rb_tree_decrement(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return this;
}


// ---- __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d856

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __true_type) */

undefined4
std::
__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_2,__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_2);
  __copy_backward_output_normal_iterator<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- begin @ 0001d8b0

/* std::vector<std::string, std::allocator<std::string > >::begin() const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::begin(void)

{
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  undefined4 *in_stack_00000008;
  string *local_10;
  
  local_10 = (string *)*in_stack_00000008;
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- end @ 0001d8ea

/* std::vector<std::string, std::allocator<std::string > >::end() const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::end(void)

{
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  int in_stack_00000008;
  string *local_10;
  
  local_10 = *(string **)(in_stack_00000008 + 4);
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- operator- @ 0001d926

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > > const&,
   __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_2);
  return *piVar1 - *piVar2 >> 2;
}


// ---- allocate @ 0001d966

/* __gnu_cxx::new_allocator<std::string >::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<std::string>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001d990

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __false_type) */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *param_1,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_2,__normal_iterator param_3,undefined4 param_4)

{
  bool bVar1;
  string *psVar2;
  string *psVar3;
  
  *(undefined4 *)param_1 = param_4;
  while( true ) {
                    /* try { // try from 0001d9b7 to 0001d9ea has its CatchHandler @ 0001da0d */
    bVar1 = __gnu_cxx::operator!=(&param_2,&param_3);
    if (!bVar1) break;
    psVar2 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             operator*(&param_2);
    psVar3 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             operator*(param_1);
    _Construct<std::string,std::string>(psVar3,psVar2);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++(&param_2);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++(param_1);
  }
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001da5e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > > >(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __false_type) */

void std::
     __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
               (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                param_1,__normal_iterator param_2)

{
  bool bVar1;
  string *psVar2;
  
  while( true ) {
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    psVar2 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             operator*(&param_1);
    _Destroy<std::string>(psVar2);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++(&param_1);
  }
  return;
}


// ---- new_allocator @ 0001dab6

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::new_allocator(__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   > const&) */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::new_allocator
               (new_allocator *param_1)

{
  return;
}


// ---- deallocate @ 0001dabc

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::deallocate(std::_Rb_tree_node<std::pair<int const, std::string > >*, unsigned int) */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::deallocate
               (_Rb_tree_node *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- _S_value @ 0001dae2

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_value(std::_Rb_tree_node<std::pair<int const, std::string > > const*) */

_Rb_tree_node *
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_S_value(_Rb_tree_node *param_1)

{
  return param_1 + 0x10;
}


// ---- _S_value @ 0001daee

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_value(std::_Rb_tree_node_base const*) */

_Rb_tree_node_base *
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_S_value(_Rb_tree_node_base *param_1)

{
  return param_1 + 0x10;
}


// ---- _M_create_node @ 0001dafa

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_create_node(std::pair<int const, std::string > const&) */

int __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_create_node(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                 *this,pair *param_1)

{
  int iVar1;
  
  iVar1 = _M_get_node(this);
                    /* try { // try from 0001db2c to 0001db30 has its CatchHandler @ 0001db36 */
  _Construct<std::pair<int_const,std::string>,std::pair<int_const,std::string>>
            ((pair *)(iVar1 + 0x10),param_1);
  return iVar1;
}


// ---- begin @ 0001db80

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > > >::begin()
    */

_Rb_tree_iterator<std::pair<int_const,std::string>> *
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::begin(void)

{
  _Rb_tree_iterator<std::pair<int_const,std::string>> *in_stack_00000004;
  int in_stack_00000008;
  
  _Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
            (in_stack_00000004,*(_Rb_tree_node **)(in_stack_00000008 + 0xc));
  return in_stack_00000004;
}


// ---- pair @ 0001dbb2

/* std::pair<std::_Rb_tree_iterator<std::pair<int const, std::string > >,
   bool>::pair(std::_Rb_tree_iterator<std::pair<int const, std::string > > const&, bool const&) */

void __thiscall
std::pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool>::pair
          (pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool> *this,
          _Rb_tree_iterator *param_1,bool *param_2)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = (pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool>)*param_2;
  return;
}


// ---- __copy_backward_output_normal_iterator<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001dbcc

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_backward_output_normal_iterator<std::string*,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > >(std::string*, std::string*, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >, __true_type) */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::
__copy_backward_output_normal_iterator<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *param_1,string *param_2,string *param_3,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_4)

{
  undefined4 *puVar1;
  string *local_10;
  
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_4);
  local_10 = __copy_backward_aux<std::string*,std::string*>(param_2,param_3,(string *)*puVar1);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- __normal_iterator @ 0001dc24

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::__normal_iterator(std::string const* const&) */

void __thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
__normal_iterator(__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  *this,string **param_1)

{
  *(string **)this = *param_1;
  return;
}


// ---- base @ 0001dc34

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::base() const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
__thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::base
          (__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           *this)

{
  return this;
}


// ---- operator!= @ 0001dc3c

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > > const&,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_2);
  return *piVar1 != *piVar2;
}


// ---- _M_get_node @ 0001dc80

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_get_node() */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_get_node(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
              *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::allocate
            ((uint)this,(void *)0x1);
  return;
}


// ---- _Construct<std::pair<int_const,std::string>,std::pair<int_const,std::string>> @ 0001dcaa

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::pair<int const, std::string >, std::pair<int const, std::string >
   >(std::pair<int const, std::string >*, std::pair<int const, std::string > const&) */

void std::_Construct<std::pair<int_const,std::string>,std::pair<int_const,std::string>>
               (pair *param_1,pair *param_2)

{
  pair<int_const,std::string> *this;
  
  this = operator_new(8,param_1);
  if (this != (pair<int_const,std::string> *)0x0) {
                    /* try { // try from 0001dce0 to 0001dce4 has its CatchHandler @ 0001dcea */
    pair<int_const,std::string>::pair(this,param_2);
  }
  return;
}


// ---- pair @ 0001dd16

/* std::pair<int const, std::string >::pair(std::pair<int const, std::string > const&) */

void __thiscall
std::pair<int_const,std::string>::pair(pair<int_const,std::string> *this,pair *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return;
}


// ---- __copy_backward_aux<std::string*,std::string*> @ 0001dd52

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_backward_aux<std::string*, std::string*>(std::string*, std::string*,
   std::string*) */

string * std::__copy_backward_aux<std::string*,std::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  
  psVar1 = (string *)
           __copy_backward_dispatch<std::string*,std::string*,__false_type>::copy
                     (param_1,param_2,param_3);
  return psVar1;
}


// ---- allocate @ 0001dd7e

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::allocate
               (uint param_1,void *param_2)

{
  operator_new((int)param_2 * 0x18);
  return;
}


// ---- copy @ 0001ddae

/* std::__copy_backward_dispatch<std::string*, std::string*, __false_type>::copy(std::string*,
   std::string*, std::string*) */

void std::__copy_backward_dispatch<std::string*,std::string*,__false_type>::copy
               (string *param_1,string *param_2,string *param_3)

{
  uint uVar1;
  undefined1 local_9;
  
  uVar1 = 0x1ddba;
  __iterator_category<std::string*>((string **)&local_9);
  __copy_backward<std::string*,std::string*>(param_1,param_2,param_3,uVar1 & 0xffff0000);
  return;
}


// ---- __iterator_category<std::string*> @ 0001ddf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<std::string*>::iterator_category
   std::__iterator_category<std::string*>(std::string* const&) */

string ** std::__iterator_category<std::string*>(string **param_1)

{
  return param_1;
}


// ---- __copy_backward<std::string*,std::string*> @ 0001ddfa

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_backward<std::string*, std::string*>(std::string*, std::string*,
   std::string*, std::random_access_iterator_tag) */

string * std::__copy_backward<std::string*,std::string*>
                   (int param_1,string *param_2,string *param_3)

{
  int local_c;
  
  for (local_c = (int)param_2 - param_1 >> 2; 0 < local_c; local_c = local_c + -1) {
    param_2 = param_2 + -4;
    param_3 = param_3 + -4;
    std::string::operator=(param_3,param_2);
  }
  return param_3;
}


// ---- InsStateCache @ 0001df64

/* InsStateCache::InsStateCache() */

void __thiscall InsStateCache::InsStateCache(InsStateCache *this)

{
  InsState::InsState((InsState *)this);
  *(undefined **)this = PTR_vtable_00028124 + 8;
                    /* try { // try from 0001dfa0 to 0001dfa4 has its CatchHandler @ 0001e014 */
  AlarmUtil::AlarmUtil((AlarmUtil *)(this + 0x528));
  memset(this + 0x30,0,0xdc);
  memset(this + 0x10c,0,0x94);
  memset(this + 0x1a0,0,0x388);
  memset(this + 0x578,0,0x108);
  return;
}


// ---- InsStateCache @ 0001e03e

/* InsStateCache::InsStateCache() */

void __thiscall InsStateCache::InsStateCache(InsStateCache *this)

{
  InsState::InsState((InsState *)this);
  *(undefined **)this = PTR_vtable_00028124 + 8;
                    /* try { // try from 0001e07a to 0001e07e has its CatchHandler @ 0001e0ee */
  AlarmUtil::AlarmUtil((AlarmUtil *)(this + 0x528));
  memset(this + 0x30,0,0xdc);
  memset(this + 0x10c,0,0x94);
  memset(this + 0x1a0,0,0x388);
  memset(this + 0x578,0,0x108);
  return;
}


// ---- ~InsStateCache @ 0001e118

/* WARNING: Removing unreachable block (ram,0x0001e18c) */
/* InsStateCache::~InsStateCache() */

void __thiscall InsStateCache::~InsStateCache(InsStateCache *this)

{
  *(undefined **)this = PTR_vtable_00028124 + 8;
                    /* try { // try from 0001e146 to 0001e14a has its CatchHandler @ 0001e150 */
  AlarmUtil::~AlarmUtil((AlarmUtil *)(this + 0x528));
  InsState::~InsState((InsState *)this);
  return;
}


// ---- ~InsStateCache @ 0001e1a2

/* WARNING: Removing unreachable block (ram,0x0001e216) */
/* InsStateCache::~InsStateCache() */

void __thiscall InsStateCache::~InsStateCache(InsStateCache *this)

{
  *(undefined **)this = PTR_vtable_00028124 + 8;
                    /* try { // try from 0001e1d0 to 0001e1d4 has its CatchHandler @ 0001e1da */
  AlarmUtil::~AlarmUtil((AlarmUtil *)(this + 0x528));
  InsState::~InsState((InsState *)this);
  return;
}


// ---- ~InsStateCache @ 0001e22c

/* InsStateCache::~InsStateCache() */

void __thiscall InsStateCache::~InsStateCache(InsStateCache *this)

{
  *(undefined **)this = PTR_vtable_00028124 + 8;
                    /* try { // try from 0001e25a to 0001e25e has its CatchHandler @ 0001e264 */
  AlarmUtil::~AlarmUtil((AlarmUtil *)(this + 0x528));
  InsState::~InsState((InsState *)this);
  operator_delete(this);
  return;
}


// ---- loadNTPStateCache @ 0001e2b6

/* InsStateCache::loadNTPStateCache() */

undefined4 __thiscall InsStateCache::loadNTPStateCache(InsStateCache *this)

{
  undefined1 local_ec [224];
  
  InsState::getNTPState();
  memcpy(this + 0x30,local_ec,0xdc);
  return 0;
}


// ---- loadTimingEngStateCache @ 0001e310

/* InsStateCache::loadTimingEngStateCache() */

undefined4 __thiscall InsStateCache::loadTimingEngStateCache(InsStateCache *this)

{
  undefined1 local_ac [160];
  
  InsState::getTimingEngState();
  memcpy(this + 0x10c,local_ac,0x94);
  return 0;
}


// ---- loadAlarmConfigsCache @ 0001e36c

/* InsStateCache::loadAlarmConfigsCache() */

undefined4 __thiscall InsStateCache::loadAlarmConfigsCache(InsStateCache *this)

{
  undefined1 local_39c [912];
  
  InsState::getAlarmConfigs();
  memcpy(this + 0x1a0,local_39c,0x388);
  return 0;
}


// ---- saveAlarmConfigsCache @ 0001e3c8

/* InsStateCache::saveAlarmConfigsCache() */

undefined4 __thiscall InsStateCache::saveAlarmConfigsCache(InsStateCache *this)

{
  InsState::setAlarmConfigs((InsState *)this,(sAlarmConfigs *)(this + 0x1a0));
  return 0;
}


// ---- loadPTPStatusCache @ 0001e3fc

/* InsStateCache::loadPTPStatusCache() */

undefined4 __thiscall InsStateCache::loadPTPStatusCache(InsStateCache *this)

{
  undefined1 local_11c [272];
  
  InsState::getPTPStatus();
  memcpy(this + 0x578,local_11c,0x108);
  return 0;
}


// ---- getPrimaryAlarm @ 0001e458

/* InsStateCache::getPrimaryAlarm(std::string&, std::string&) */

undefined4 __thiscall
InsStateCache::getPrimaryAlarm(InsStateCache *this,string *param_1,string *param_2)

{
  uint uVar1;
  string local_3c [28];
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  
  local_10 = 0;
  local_18 = 0;
  local_1c = -1;
  std::string::operator=(param_1,"No Current Major or Minor Alarms");
  std::string::operator=(param_2,"None");
  for (local_20 = 0; (int)local_20 < *(int *)(this + 0x1a0); local_20 = local_20 + 1) {
    uVar1 = *(uint *)(this + local_20 * 0x14 + 0x1ac) & 0xff000000;
    if ((((uVar1 == 0x2000000) || (uVar1 == 0x4000000)) &&
        (*(int *)(this + local_20 * 0x14 + 0x1b0) != 0)) &&
       ((local_10 <= uVar1 &&
        ((local_10 != uVar1 || (local_18 <= *(int *)(this + local_20 * 0x14 + 0x1a4))))))) {
      local_18 = *(int *)(this + local_20 * 0x14 + 0x1a4);
      local_1c = local_20;
      local_10 = uVar1;
    }
  }
  if (-1 < local_1c) {
    local_14 = *(uint *)(this + local_1c * 0x14 + 0x1ac) & 0xff000000;
    if (local_14 != 0) {
      AlarmUtil::getAlarmMask((int)local_3c);
                    /* try { // try from 0001e5d2 to 0001e5d6 has its CatchHandler @ 0001e5dc */
      std::string::operator=(param_2,local_3c);
      std::string::~string(local_3c);
    }
    local_20 = (uint)*(ushort *)(this + local_1c * 0x14 + 0x1a8);
    AlarmUtil::getAlarmName((int)local_3c);
                    /* try { // try from 0001e656 to 0001e65a has its CatchHandler @ 0001e660 */
    std::string::operator=(param_1,local_3c);
    std::string::~string(local_3c);
  }
  return 0;
}


// ---- getCurrentAlarms @ 0001e69e

/* InsStateCache::getCurrentAlarms(std::vector<std::string, std::allocator<std::string > >&,
   std::vector<std::string, std::allocator<std::string > >&, std::vector<long, std::allocator<long>
   >&) */

undefined4 __thiscall
InsStateCache::getCurrentAlarms(InsStateCache *this,vector *param_1,vector *param_2,vector *param_3)

{
  string local_5c [20];
  uint local_48;
  int local_44;
  long local_40;
  string local_3c [16];
  string local_2c [28];
  uint local_10;
  
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)param_1);
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)param_2);
  std::vector<long,std::allocator<long>>::clear((vector<long,std::allocator<long>> *)param_3);
  std::string::string(local_2c);
                    /* try { // try from 0001e6f2 to 0001e6f6 has its CatchHandler @ 0001e902 */
  std::string::string(local_3c);
  for (local_44 = 0; local_44 < *(int *)(this + 0x1a0); local_44 = local_44 + 1) {
    local_10 = *(uint *)(this + local_44 * 0x14 + 0x1ac) & 0xff000000;
    if (((local_10 == 0x2000000) || (local_10 == 0x4000000)) &&
       (*(int *)(this + local_44 * 0x14 + 0x1b0) != 0)) {
      local_48 = (uint)*(ushort *)(this + local_44 * 0x14 + 0x1a8);
                    /* try { // try from 0001e7a5 to 0001e7a9 has its CatchHandler @ 0001e8e8 */
      AlarmUtil::getAlarmName((int)local_5c);
                    /* try { // try from 0001e7b5 to 0001e7b9 has its CatchHandler @ 0001e7bf */
      std::string::operator=(local_2c,local_5c);
                    /* try { // try from 0001e7e3 to 0001e823 has its CatchHandler @ 0001e8e8 */
      std::string::~string(local_5c);
      if (local_10 == 0) {
        std::string::operator=(local_3c,"None");
      }
      else {
        AlarmUtil::getAlarmMask((int)local_5c);
                    /* try { // try from 0001e82f to 0001e833 has its CatchHandler @ 0001e839 */
        std::string::operator=(local_3c,local_5c);
                    /* try { // try from 0001e85d to 0001e8b3 has its CatchHandler @ 0001e8e8 */
        std::string::~string(local_5c);
      }
      local_40 = *(long *)(this + local_44 * 0x14 + 0x1b4);
      std::vector<std::string,std::allocator<std::string>>::push_back
                ((vector<std::string,std::allocator<std::string>> *)param_1,local_2c);
      std::vector<std::string,std::allocator<std::string>>::push_back
                ((vector<std::string,std::allocator<std::string>> *)param_2,local_3c);
      std::vector<long,std::allocator<long>>::push_back
                ((vector<long,std::allocator<long>> *)param_3,&local_40);
    }
  }
                    /* try { // try from 0001e8c8 to 0001e8cc has its CatchHandler @ 0001e902 */
  std::string::~string(local_3c);
  std::string::~string(local_2c);
  return 0;
}


// ---- getAlarmConfigsUI @ 0001e930

/* InsStateCache::getAlarmConfigsUI(std::vector<int, std::allocator<int> >&,
   std::vector<std::string, std::allocator<std::string > >&, std::vector<std::string,
   std::allocator<std::string > >&, std::vector<int, std::allocator<int> >&, std::vector<int,
   std::allocator<int> >&, std::vector<int, std::allocator<int> >&, std::vector<int,
   std::allocator<int> >&, std::vector<int, std::allocator<int> >&) */

undefined4 __thiscall
InsStateCache::getAlarmConfigsUI
          (InsStateCache *this,vector *param_1,vector *param_2,vector *param_3,vector *param_4,
          vector *param_5,vector *param_6,vector *param_7,vector *param_8)

{
  InsStateCache IVar1;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  string local_7c [28];
  int local_60;
  string local_5c [16];
  string local_4c [28];
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  
  std::vector<int,std::allocator<int>>::clear((vector<int,std::allocator<int>> *)param_1);
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)param_2);
  std::vector<std::string,std::allocator<std::string>>::clear
            ((vector<std::string,std::allocator<std::string>> *)param_3);
  std::vector<int,std::allocator<int>>::clear((vector<int,std::allocator<int>> *)param_4);
  std::vector<int,std::allocator<int>>::clear((vector<int,std::allocator<int>> *)param_5);
  std::vector<int,std::allocator<int>>::clear((vector<int,std::allocator<int>> *)param_6);
  std::vector<int,std::allocator<int>>::clear((vector<int,std::allocator<int>> *)param_7);
  std::vector<int,std::allocator<int>>::clear((vector<int,std::allocator<int>> *)param_8);
  std::string::string(local_4c);
                    /* try { // try from 0001e9cd to 0001e9d1 has its CatchHandler @ 0001ecdb */
  std::string::string(local_5c);
  for (local_60 = 0; local_60 < *(int *)(this + 0x1a0); local_60 = local_60 + 1) {
    local_10 = (uint)*(ushort *)(this + local_60 * 0x14 + 0x1a8);
                    /* try { // try from 0001ea27 to 0001ea2b has its CatchHandler @ 0001ecc1 */
    AlarmUtil::getAlarmName((int)local_7c);
                    /* try { // try from 0001ea37 to 0001ea3b has its CatchHandler @ 0001ea41 */
    std::string::operator=(local_4c,local_7c);
                    /* try { // try from 0001ea65 to 0001eaa8 has its CatchHandler @ 0001ecc1 */
    std::string::~string(local_7c);
    local_28 = *(uint *)(this + local_60 * 0x14 + 0x1ac) & 0xff000000;
    AlarmUtil::getAlarmMask((int)local_7c);
                    /* try { // try from 0001eab4 to 0001eab8 has its CatchHandler @ 0001eabe */
    std::string::operator=(local_5c,local_7c);
                    /* try { // try from 0001eae2 to 0001ec8c has its CatchHandler @ 0001ecc1 */
    std::string::~string(local_7c);
    local_2c = *(uint *)(this + local_60 * 0x14 + 0x1ac) & 0xff0000;
    IVar1 = this[local_60 * 0x14 + 0x1ac];
    local_30 = (uint)(byte)IVar1;
    local_88 = (uint)((*(uint *)(this + local_60 * 0x14 + 0x1ac) & 0x10000) != 0);
    local_14 = local_88;
    local_8c = (uint)(((byte)IVar1 & 1) != 0);
    local_18 = local_8c;
    local_90 = (uint)(((byte)IVar1 >> 1 & 1) != 0);
    local_1c = local_90;
    local_94 = (uint)(((byte)IVar1 >> 2 & 1) != 0);
    local_20 = local_94;
    local_98 = (uint)(((byte)IVar1 >> 4 & 1) != 0);
    local_24 = local_98;
    std::vector<int,std::allocator<int>>::push_back
              ((vector<int,std::allocator<int>> *)param_1,(int *)&local_10);
    std::vector<std::string,std::allocator<std::string>>::push_back
              ((vector<std::string,std::allocator<std::string>> *)param_2,local_4c);
    std::vector<std::string,std::allocator<std::string>>::push_back
              ((vector<std::string,std::allocator<std::string>> *)param_3,local_5c);
    std::vector<int,std::allocator<int>>::push_back
              ((vector<int,std::allocator<int>> *)param_4,(int *)&local_14);
    std::vector<int,std::allocator<int>>::push_back
              ((vector<int,std::allocator<int>> *)param_5,(int *)&local_18);
    std::vector<int,std::allocator<int>>::push_back
              ((vector<int,std::allocator<int>> *)param_6,(int *)&local_1c);
    std::vector<int,std::allocator<int>>::push_back
              ((vector<int,std::allocator<int>> *)param_7,(int *)&local_20);
    std::vector<int,std::allocator<int>>::push_back
              ((vector<int,std::allocator<int>> *)param_8,(int *)&local_24);
  }
                    /* try { // try from 0001eca1 to 0001eca5 has its CatchHandler @ 0001ecdb */
  std::string::~string(local_5c);
  std::string::~string(local_4c);
  return 0;
}


// ---- setAlarmConfigEntryUI @ 0001ed08

/* InsStateCache::setAlarmConfigEntryUI(int, std::string, int, int, int, int, int) */

undefined4 __thiscall
InsStateCache::setAlarmConfigEntryUI
          (InsStateCache *this,uint param_1,string *param_3,int param_4,int param_5,int param_6,
          int param_7,int param_8)

{
  byte bVar1;
  bool bVar2;
  string local_4c [16];
  string local_3c [16];
  string local_2c [16];
  uint local_1c;
  InsStateCache *local_18;
  int local_14;
  char local_d;
  
  local_d = '\0';
  local_14 = 0;
  local_18 = (InsStateCache *)0x0;
  do {
    if (*(int *)(this + 0x1a0) <= (int)local_18) {
LAB_0001ed74:
      if (local_d != '\0') {
        local_18 = this + local_14 * 0x14 + 0x1a4;
        AlarmUtil::getAlarmMask((int)local_2c);
                    /* try { // try from 0001edc5 to 0001edc9 has its CatchHandler @ 0001edd2 */
        bVar2 = std::operator==(param_3,local_2c);
        std::string::~string(local_2c);
        if (bVar2) {
          local_1c = 0x4000000;
        }
        else {
          AlarmUtil::getAlarmMask((int)local_3c);
                    /* try { // try from 0001ee3e to 0001ee42 has its CatchHandler @ 0001ee4b */
          bVar2 = std::operator==(param_3,local_3c);
          std::string::~string(local_3c);
          if (bVar2) {
            local_1c = 0x2000000;
          }
          else {
            AlarmUtil::getAlarmMask((int)local_4c);
                    /* try { // try from 0001eeb4 to 0001eeb8 has its CatchHandler @ 0001eec1 */
            bVar2 = std::operator==(param_3,local_4c);
            std::string::~string(local_4c);
            if (bVar2) {
              local_1c = 0x1000000;
            }
            else {
              local_1c = 0;
            }
          }
        }
        *(uint *)(local_18 + 8) = *(uint *)(local_18 + 8) & 0xffffff;
        *(uint *)(local_18 + 8) = local_1c | *(uint *)(local_18 + 8);
        if (param_5 < 1) {
          bVar1 = (byte)local_18[8] & 0xfe;
        }
        else {
          bVar1 = (byte)local_18[8] | 1;
        }
        if (param_6 < 1) {
          bVar1 = bVar1 & 0xfd;
        }
        else {
          bVar1 = bVar1 | 2;
        }
        if (param_7 < 1) {
          bVar1 = bVar1 & 0xfb;
        }
        else {
          bVar1 = bVar1 | 4;
        }
        if (param_8 < 1) {
          bVar1 = bVar1 & 0xef;
        }
        else {
          bVar1 = bVar1 | 0x10;
        }
        *(uint *)(local_18 + 8) = *(uint *)(local_18 + 8) & 0xffffff00;
        *(uint *)(local_18 + 8) = (uint)bVar1 | *(uint *)(local_18 + 8);
        if (0 < param_4) {
          *(undefined4 *)(local_18 + 0xc) = 0;
          *(uint *)(local_18 + 8) = *(uint *)(local_18 + 8) & 0xff00ffff;
          *(uint *)(local_18 + 8) = *(uint *)(local_18 + 8) | 0x20000;
        }
      }
      return 0;
    }
    if (*(ushort *)(this + (int)local_18 * 0x14 + 0x1a8) == param_1) {
      local_14 = (int)local_18;
      local_d = '\x01';
      goto LAB_0001ed74;
    }
    local_18 = (InsStateCache *)((int)local_18 + 1);
  } while( true );
}


// ---- FUN_0001efea @ 0001efea

void FUN_0001efea(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_000288b4);
    __cxa_atexit(FUN_0001f03e,0,PTR_LOOP_00028120);
  }
  return;
}


// ---- FUN_0001f03e @ 0001f03e

void FUN_0001f03e(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_000288b4);
  return;
}


// ---- FUN_0001f068 @ 0001f068

void FUN_0001f068(void)

{
  FUN_0001efea(1,0xffff);
  return;
}


// ---- min<unsigned_int> @ 0001f082

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int const& std::min<unsigned int>(unsigned int const&, unsigned int const&) */

uint * std::min<unsigned_int>(uint *param_1,uint *param_2)

{
  uint *local_8;
  
  if (*param_2 < *param_1) {
    local_8 = param_2;
  }
  else {
    local_8 = param_1;
  }
  return local_8;
}


// ---- clear @ 0001f0a8

/* std::vector<std::string, std::allocator<std::string > >::clear() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::clear
          (vector<std::string,std::allocator<std::string>> *this)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  
  end();
  begin();
  erase(local_10,this,local_18,local_14);
  return;
}


// ---- clear @ 0001f0fc

/* std::vector<long, std::allocator<long> >::clear() */

void __thiscall
std::vector<long,std::allocator<long>>::clear(vector<long,std::allocator<long>> *this)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  
  end();
  begin();
  erase(local_10,this,local_18,local_14);
  return;
}


// ---- push_back @ 0001f150

/* std::vector<long, std::allocator<long> >::push_back(long const&) */

void __thiscall
std::vector<long,std::allocator<long>>::push_back
          (vector<long,std::allocator<long>> *this,long *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = 0x1f15c;
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    end();
    _M_insert_aux(this,local_c,param_1,uVar1);
  }
  else {
    _Construct<long,long>(*(long **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}


// ---- clear @ 0001f1b6

/* std::vector<int, std::allocator<int> >::clear() */

void __thiscall std::vector<int,std::allocator<int>>::clear(vector<int,std::allocator<int>> *this)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  
  end();
  begin();
  erase(local_10,this,local_18,local_14);
  return;
}


// ---- push_back @ 0001f20a

/* std::vector<int, std::allocator<int> >::push_back(int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::push_back(vector<int,std::allocator<int>> *this,int *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = 0x1f216;
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    end();
    _M_insert_aux(this,local_c,param_1,uVar1);
  }
  else {
    _Construct<int,int>(*(int **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}


// ---- operator== @ 0001f270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) */

bool std::operator==(string *param_1,string *param_2)

{
  int iVar1;
  
  iVar1 = std::string::compare(param_1);
  return iVar1 == 0;
}


// ---- erase @ 0001f2b0

/* std::vector<std::string, std::allocator<std::string >
   >::erase(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >) */

undefined4 *
std::vector<std::string,std::allocator<std::string>>::erase
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = param_3;
  end();
  copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (&local_14,param_4,local_18,uVar2);
  end();
  _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (local_14,local_1c);
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&param_4,(__normal_iterator *)&param_3);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + iVar1 * -4;
  *param_1 = param_3;
  return param_1;
}


// ---- begin @ 0001f352

/* std::vector<long, std::allocator<long> >::begin() */

__normal_iterator<long*,std::vector<long,std::allocator<long>>> *
std::vector<long,std::allocator<long>>::begin(void)

{
  __normal_iterator<long*,std::vector<long,std::allocator<long>>> *in_stack_00000004;
  long **in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::__normal_iterator
            (in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- end @ 0001f380

/* std::vector<long, std::allocator<long> >::end() */

__normal_iterator<long*,std::vector<long,std::allocator<long>>> *
std::vector<long,std::allocator<long>>::end(void)

{
  __normal_iterator<long*,std::vector<long,std::allocator<long>>> *in_stack_00000004;
  int in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::__normal_iterator
            (in_stack_00000004,(long **)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- erase @ 0001f3b2

/* std::vector<long, std::allocator<long> >::erase(__gnu_cxx::__normal_iterator<long*,
   std::vector<long, std::allocator<long> > >, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >) */

undefined4 *
std::vector<long,std::allocator<long>>::erase
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = param_3;
  end();
  copy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
            (&local_14,param_4,local_18,uVar2);
  end();
  _Destroy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
            (local_14,local_1c);
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&param_4,(__normal_iterator *)&param_3);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + iVar1 * -4;
  *param_1 = param_3;
  return param_1;
}


// ---- _Construct<long,long> @ 0001f454

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<long, long>(long*, long const&) */

void std::_Construct<long,long>(long *param_1,long *param_2)

{
  long *plVar1;
  
  plVar1 = operator_new(4,param_1);
  if (plVar1 != (long *)0x0) {
    *plVar1 = *param_2;
  }
  return;
}


// ---- _M_insert_aux @ 0001f490

/* std::vector<long, std::allocator<long> >::_M_insert_aux(__gnu_cxx::__normal_iterator<long*,
   std::vector<long, std::allocator<long> > >, long const&) */

void __thiscall
std::vector<long,std::allocator<long>>::_M_insert_aux
          (vector<long,std::allocator<long>> *this,undefined4 param_2,long *param_3)

{
  long *plVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  long *local_2c;
  undefined4 local_28;
  long *local_24;
  undefined4 local_20;
  long *local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    local_14 = size();
    if (local_14 == 0) {
      local_4c = 1;
    }
    else {
      local_4c = local_14 * 2;
    }
    local_10 = local_4c;
    local_2c = (long *)_Vector_base<long,std::allocator<long>>::_M_allocate
                                 ((_Vector_base<long,std::allocator<long>> *)this,local_4c);
    __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::__normal_iterator
              ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)&local_28,
               &local_2c);
    local_30 = local_28;
    uVar4 = param_2;
                    /* try { // try from 0001f5bc to 0001f631 has its CatchHandler @ 0001f63d */
    __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::__normal_iterator
              ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)&local_38,
               (long **)this);
    uninitialized_copy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
              (&local_34,local_38,uVar4,local_28);
    local_30 = local_34;
    plVar1 = param_3;
    puVar2 = (undefined4 *)
             __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                       ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)&local_30
                       );
    _Construct<long,long>((long *)*puVar2,plVar1);
    __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::operator++
              ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)&local_30);
    uVar4 = local_30;
    __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::__normal_iterator
              ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)&local_40,
               (long **)(this + 4));
    uninitialized_copy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
              (&local_3c,param_2,local_40,uVar4);
    local_30 = local_3c;
    end();
    begin();
    _Destroy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
              (local_48,local_44);
    _Vector_base<long,std::allocator<long>>::_M_deallocate((long *)this,*(uint *)this);
    puVar2 = (undefined4 *)
             __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                       ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)&local_28
                       );
    *(undefined4 *)this = *puVar2;
    puVar2 = (undefined4 *)
             __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                       ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)&local_30
                       );
    *(undefined4 *)(this + 4) = *puVar2;
    piVar3 = (int *)__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                              ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)
                               &local_28);
    *(uint *)(this + 8) = local_10 * 4 + *piVar3;
  }
  else {
    _Construct<long,long>(*(long **)(this + 4),(long *)(*(int *)(this + 4) + -4));
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
    local_10 = *param_3;
    local_1c = (long *)(*(int *)(this + 4) + -4);
    __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::__normal_iterator
              ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)&local_18,
               &local_1c);
    local_24 = (long *)(*(int *)(this + 4) + -8);
    __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::__normal_iterator
              ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)&local_20,
               &local_24);
    copy_backward<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
              (&local_14,param_2,local_20,local_18);
    plVar1 = (long *)__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::
                     operator*((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)
                               &param_2);
    *plVar1 = local_10;
  }
  return;
}


// ---- begin @ 0001f74a

/* std::vector<int, std::allocator<int> >::begin() */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> *
std::vector<int,std::allocator<int>>::begin(void)

{
  __normal_iterator<int*,std::vector<int,std::allocator<int>>> *in_stack_00000004;
  int **in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- end @ 0001f778

/* std::vector<int, std::allocator<int> >::end() */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> *
std::vector<int,std::allocator<int>>::end(void)

{
  __normal_iterator<int*,std::vector<int,std::allocator<int>>> *in_stack_00000004;
  int in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (in_stack_00000004,(int **)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- erase @ 0001f7aa

/* std::vector<int, std::allocator<int> >::erase(__gnu_cxx::__normal_iterator<int*, std::vector<int,
   std::allocator<int> > >, __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int>
   > >) */

undefined4 *
std::vector<int,std::allocator<int>>::erase
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = param_3;
  end();
  copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (&local_14,param_4,local_18,uVar2);
  end();
  _Destroy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (local_14,local_1c);
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&param_4,(__normal_iterator *)&param_3);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + iVar1 * -4;
  *param_1 = param_3;
  return param_1;
}


// ---- _Construct<int,int> @ 0001f84c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<int, int>(int*, int const&) */

void std::_Construct<int,int>(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = operator_new(4,param_1);
  if (piVar1 != (int *)0x0) {
    *piVar1 = *param_2;
  }
  return;
}


// ---- _M_insert_aux @ 0001f888

/* std::vector<int, std::allocator<int> >::_M_insert_aux(__gnu_cxx::__normal_iterator<int*,
   std::vector<int, std::allocator<int> > >, int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::_M_insert_aux
          (vector<int,std::allocator<int>> *this,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    local_14 = size();
    if (local_14 == 0) {
      local_4c = 1;
    }
    else {
      local_4c = local_14 * 2;
    }
    local_10 = local_4c;
    local_2c = (int *)_Vector_base<int,std::allocator<int>>::_M_allocate
                                ((_Vector_base<int,std::allocator<int>> *)this,local_4c);
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_28,&local_2c);
    local_30 = local_28;
    uVar3 = param_2;
                    /* try { // try from 0001f9b4 to 0001fa29 has its CatchHandler @ 0001fa35 */
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_38,
               (int **)this);
    uninitialized_copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
              (&local_34,local_38,uVar3,local_28);
    local_30 = local_34;
    piVar1 = param_3;
    puVar2 = (undefined4 *)
             __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                       ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_30);
    _Construct<int,int>((int *)*puVar2,piVar1);
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator++
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_30);
    uVar3 = local_30;
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_40,
               (int **)(this + 4));
    uninitialized_copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
              (&local_3c,param_2,local_40,uVar3);
    local_30 = local_3c;
    end();
    begin();
    _Destroy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
              (local_48,local_44);
    _Vector_base<int,std::allocator<int>>::_M_deallocate((int *)this,*(uint *)this);
    puVar2 = (undefined4 *)
             __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                       ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_28);
    *(undefined4 *)this = *puVar2;
    puVar2 = (undefined4 *)
             __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                       ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_30);
    *(undefined4 *)(this + 4) = *puVar2;
    piVar1 = (int *)__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)
                               &local_28);
    *(uint *)(this + 8) = local_10 * 4 + *piVar1;
  }
  else {
    _Construct<int,int>(*(int **)(this + 4),(int *)(*(int *)(this + 4) + -4));
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
    local_10 = *param_3;
    local_1c = (int *)(*(int *)(this + 4) + -4);
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_18,&local_1c);
    local_24 = (int *)(*(int *)(this + 4) + -8);
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_20,&local_24);
    copy_backward<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
              (&local_14,param_2,local_20,local_18);
    piVar1 = (int *)__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::
                    operator*((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)
                              &param_2);
    *piVar1 = local_10;
  }
  return;
}


// ---- copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001fb42

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::copy<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string
   > > >, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_ni1<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- operator- @ 0001fb82

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > > const&,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_2);
  return *piVar1 - *piVar2 >> 2;
}


// ---- __normal_iterator @ 0001fbc2

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> >
   >::__normal_iterator(long* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::__normal_iterator
          (__normal_iterator<long*,std::vector<long,std::allocator<long>>> *this,long **param_1)

{
  *(long **)this = *param_1;
  return;
}


// ---- copy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>> @ 0001fbd2

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   std::copy<__gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >,
   __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   >(__gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >,
   __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >,
   __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_ni1<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>> @ 0001fc12

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   >(__gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >,
   __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >) */

void std::_Destroy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
               (undefined4 param_1,undefined4 param_2)

{
  __destroy_aux<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
            (param_1,param_2,0,0x1fc1e);
  return;
}


// ---- operator- @ 0001fc44

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > > const&, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                            ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)
                             param_1);
  piVar2 = (int *)__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                            ((__normal_iterator<long*,std::vector<long,std::allocator<long>>> *)
                             param_2);
  return *piVar1 - *piVar2 >> 2;
}


// ---- copy_backward<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>> @ 0001fc84

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   std::copy_backward<__gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> >
   >, __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   >(__gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >,
   __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >,
   __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >) */

undefined4
std::
copy_backward<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- operator* @ 0001fcc4

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::operator*
          (__normal_iterator<long*,std::vector<long,std::allocator<long>>> *this)

{
  return *(undefined4 *)this;
}


// ---- size @ 0001fcce

/* std::vector<long, std::allocator<long> >::size() const */

void std::vector<long,std::allocator<long>>::size(void)

{
  undefined1 *puVar1;
  __normal_iterator local_10 [4];
  undefined1 local_c [4];
  
  begin();
  puVar1 = local_c;
  end();
  __gnu_cxx::operator-(local_10,puVar1);
  return;
}


// ---- _M_allocate @ 0001fd1a

/* std::_Vector_base<long, std::allocator<long> >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<long,std::allocator<long>>::_M_allocate
          (_Vector_base<long,std::allocator<long>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<long>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>> @ 0001fd46

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   std::uninitialized_copy<__gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > > >(__gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >) */

undefined4
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- base @ 0001fd86

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >::base() const */

__normal_iterator<long*,std::vector<long,std::allocator<long>>> * __thiscall
__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
          (__normal_iterator<long*,std::vector<long,std::allocator<long>>> *this)

{
  return this;
}


// ---- operator++ @ 0001fd8e

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<long*,std::vector<long,std::allocator<long>>> * __thiscall
__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::operator++
          (__normal_iterator<long*,std::vector<long,std::allocator<long>>> *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}


// ---- _M_deallocate @ 0001fd9c

/* std::_Vector_base<long, std::allocator<long> >::_M_deallocate(long*, unsigned int) */

void std::_Vector_base<long,std::allocator<long>>::_M_deallocate(long *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<long>::deallocate(param_1,param_2);
  }
  return;
}


// ---- __normal_iterator @ 0001fdce

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::__normal_iterator(int* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this,int **param_1)

{
  *(int **)this = *param_1;
  return;
}


// ---- copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0001fdde

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::copy<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_ni1<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0001fe1e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >) */

void std::_Destroy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
               (undefined4 param_1,undefined4 param_2)

{
  __destroy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,param_2,0,0x1fe2a);
  return;
}


// ---- operator- @ 0001fe50

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<int*, std::vector<int,
   std::allocator<int> > > const&, __gnu_cxx::__normal_iterator<int*, std::vector<int,
   std::allocator<int> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                            ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)param_1
                            );
  piVar2 = (int *)__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                            ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)param_2
                            );
  return *piVar1 - *piVar2 >> 2;
}


// ---- copy_backward<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0001fe90

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::copy_backward<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >) */

undefined4
std::
copy_backward<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- operator* @ 0001fed0

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator*
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this)

{
  return *(undefined4 *)this;
}


// ---- size @ 0001feda

/* std::vector<int, std::allocator<int> >::size() const */

void std::vector<int,std::allocator<int>>::size(void)

{
  undefined1 *puVar1;
  __normal_iterator local_10 [4];
  undefined1 local_c [4];
  
  begin();
  puVar1 = local_c;
  end();
  __gnu_cxx::operator-(local_10,puVar1);
  return;
}


// ---- _M_allocate @ 0001ff26

/* std::_Vector_base<int, std::allocator<int> >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_M_allocate
          (_Vector_base<int,std::allocator<int>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<int>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0001ff52

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::uninitialized_copy<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >, __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >) */

undefined4
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- base @ 0001ff92

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >::base() const */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> * __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this)

{
  return this;
}


// ---- operator++ @ 0001ff9a

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> * __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator++
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}


// ---- _M_deallocate @ 0001ffa8

/* std::_Vector_base<int, std::allocator<int> >::_M_deallocate(int*, unsigned int) */

void std::_Vector_base<int,std::allocator<int>>::_M_deallocate(int *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<int>::deallocate(param_1,param_2);
  }
  return;
}


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0001ffda

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_ni1<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string
   > > >, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >, __true_type) */

undefined4
std::
__copy_ni1<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_2,__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_2);
  __copy_ni2<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>> @ 00020034

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   std::__copy_ni1<__gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >,
   __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   >(__gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >,
   __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >,
   __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >, __true_type) */

undefined4
std::
__copy_ni1<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
          (undefined4 param_1,
          __normal_iterator<long*,std::vector<long,std::allocator<long>>> param_2,
          __normal_iterator<long*,std::vector<long,std::allocator<long>>> param_3,undefined4 param_4
          )

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                     (&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                     (&param_2);
  __copy_ni2<long*,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>> @ 0002008e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > > >(__gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __true_type) */

void std::__destroy_aux<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
               (void)

{
  return;
}


// ---- __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>> @ 00020094

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   std::__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > > >(__gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __true_type) */

undefined4
std::
__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
          (undefined4 param_1,
          __normal_iterator<long*,std::vector<long,std::allocator<long>>> param_2,
          __normal_iterator<long*,std::vector<long,std::allocator<long>>> param_3,undefined4 param_4
          )

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                     (&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                     (&param_2);
  __copy_backward_output_normal_iterator<long*,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- begin @ 000200ee

/* std::vector<long, std::allocator<long> >::begin() const */

__normal_iterator<long_const*,std::vector<long,std::allocator<long>>> *
std::vector<long,std::allocator<long>>::begin(void)

{
  __normal_iterator<long_const*,std::vector<long,std::allocator<long>>> *in_stack_00000004;
  undefined4 *in_stack_00000008;
  long *local_10;
  
  local_10 = (long *)*in_stack_00000008;
  __gnu_cxx::__normal_iterator<long_const*,std::vector<long,std::allocator<long>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- end @ 00020128

/* std::vector<long, std::allocator<long> >::end() const */

__normal_iterator<long_const*,std::vector<long,std::allocator<long>>> *
std::vector<long,std::allocator<long>>::end(void)

{
  __normal_iterator<long_const*,std::vector<long,std::allocator<long>>> *in_stack_00000004;
  int in_stack_00000008;
  long *local_10;
  
  local_10 = *(long **)(in_stack_00000008 + 4);
  __gnu_cxx::__normal_iterator<long_const*,std::vector<long,std::allocator<long>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- operator- @ 00020164

/* __gnu_cxx::__normal_iterator<long const*, std::vector<long, std::allocator<long> >
   >::difference_type __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<long const*,
   std::vector<long, std::allocator<long> > > const&, __gnu_cxx::__normal_iterator<long const*,
   std::vector<long, std::allocator<long> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<long_const*,std::vector<long,std::allocator<long>>>::base
                            ((__normal_iterator<long_const*,std::vector<long,std::allocator<long>>>
                              *)param_1);
  piVar2 = (int *)__normal_iterator<long_const*,std::vector<long,std::allocator<long>>>::base
                            ((__normal_iterator<long_const*,std::vector<long,std::allocator<long>>>
                              *)param_2);
  return *piVar1 - *piVar2 >> 2;
}


// ---- allocate @ 000201a4

/* __gnu_cxx::new_allocator<long>::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<long>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>> @ 000201ce

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > > >(__gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __gnu_cxx::__normal_iterator<long*, std::vector<long,
   std::allocator<long> > >, __true_type) */

undefined4
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  copy<__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
            (param_1,param_2,param_3,param_4);
  return param_1;
}


// ---- deallocate @ 00020202

/* __gnu_cxx::new_allocator<long>::deallocate(long*, unsigned int) */

void __gnu_cxx::new_allocator<long>::deallocate(long *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 00020228

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::__copy_ni1<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >, __true_type) */

undefined4
std::
__copy_ni1<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,__normal_iterator<int*,std::vector<int,std::allocator<int>>> param_2,
          __normal_iterator<int*,std::vector<int,std::allocator<int>>> param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_2);
  __copy_ni2<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 00020282

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   > >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >, __true_type) */

void std::__destroy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
               (void)

{
  return;
}


// ---- __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 00020288

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<int*, std::vector<int,
   std::allocator<int> > >, __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int>
   > > >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >, __true_type) */

undefined4
std::
__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,__normal_iterator<int*,std::vector<int,std::allocator<int>>> param_2,
          __normal_iterator<int*,std::vector<int,std::allocator<int>>> param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_2);
  __copy_backward_output_normal_iterator<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- begin @ 000202e2

/* std::vector<int, std::allocator<int> >::begin() const */

__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *
std::vector<int,std::allocator<int>>::begin(void)

{
  __normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *in_stack_00000004;
  undefined4 *in_stack_00000008;
  int *local_10;
  
  local_10 = (int *)*in_stack_00000008;
  __gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- end @ 0002031c

/* std::vector<int, std::allocator<int> >::end() const */

__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *
std::vector<int,std::allocator<int>>::end(void)

{
  __normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *in_stack_00000004;
  int in_stack_00000008;
  int *local_10;
  
  local_10 = *(int **)(in_stack_00000008 + 4);
  __gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- operator- @ 00020358

/* __gnu_cxx::__normal_iterator<int const*, std::vector<int, std::allocator<int> >
   >::difference_type __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<int const*,
   std::vector<int, std::allocator<int> > > const&, __gnu_cxx::__normal_iterator<int const*,
   std::vector<int, std::allocator<int> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::base
                            ((__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *)
                             param_1);
  piVar2 = (int *)__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::base
                            ((__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *)
                             param_2);
  return *piVar1 - *piVar2 >> 2;
}


// ---- allocate @ 00020398

/* __gnu_cxx::new_allocator<int>::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<int>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 000203c2

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<int*, std::vector<int,
   std::allocator<int> > >, __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int>
   > > >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >, __true_type) */

undefined4
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,param_2,param_3,param_4);
  return param_1;
}


// ---- deallocate @ 000203f6

/* __gnu_cxx::new_allocator<int>::deallocate(int*, unsigned int) */

void __gnu_cxx::new_allocator<int>::deallocate(int *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- __copy_ni2<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0002041c

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_ni2<std::string*, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > > >(std::string*, std::string*,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __true_type) */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::
__copy_ni2<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *param_1,undefined4 param_2,undefined4 param_3,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  string *local_10;
  
  uVar2 = 0x20000;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_4);
  local_10 = __copy_aux2<std::string*,std::string*>(param_2,param_3,*puVar1,uVar2);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- __copy_ni2<long*,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>> @ 00020476

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   std::__copy_ni2<long*, __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long>
   > > >(long*, long*, __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> >
   >, __true_type) */

__normal_iterator<long*,std::vector<long,std::allocator<long>>> *
std::__copy_ni2<long*,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
          (__normal_iterator<long*,std::vector<long,std::allocator<long>>> *param_1,
          undefined4 param_2,undefined4 param_3,
          __normal_iterator<long*,std::vector<long,std::allocator<long>>> param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  long *local_10;
  
  uVar2 = 0x20000;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                     (&param_4);
  local_10 = __copy_aux2<long>(param_2,param_3,*puVar1,uVar2);
  __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::__normal_iterator
            (param_1,&local_10);
  return param_1;
}


// ---- __copy_backward_output_normal_iterator<long*,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>> @ 000204d0

/* __gnu_cxx::__normal_iterator<long*, std::vector<long, std::allocator<long> > >
   std::__copy_backward_output_normal_iterator<long*, __gnu_cxx::__normal_iterator<long*,
   std::vector<long, std::allocator<long> > > >(long*, long*, __gnu_cxx::__normal_iterator<long*,
   std::vector<long, std::allocator<long> > >, __true_type) */

__normal_iterator<long*,std::vector<long,std::allocator<long>>> *
std::
__copy_backward_output_normal_iterator<long*,__gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>>
          (__normal_iterator<long*,std::vector<long,std::allocator<long>>> *param_1,long *param_2,
          long *param_3,__normal_iterator<long*,std::vector<long,std::allocator<long>>> param_4)

{
  undefined4 *puVar1;
  long *local_10;
  
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::base
                     (&param_4);
  local_10 = __copy_backward_aux<long*,long*>(param_2,param_3,(long *)*puVar1);
  __gnu_cxx::__normal_iterator<long*,std::vector<long,std::allocator<long>>>::__normal_iterator
            (param_1,&local_10);
  return param_1;
}


// ---- __normal_iterator @ 00020528

/* __gnu_cxx::__normal_iterator<long const*, std::vector<long, std::allocator<long> >
   >::__normal_iterator(long const* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<long_const*,std::vector<long,std::allocator<long>>>::__normal_iterator
          (__normal_iterator<long_const*,std::vector<long,std::allocator<long>>> *this,
          long **param_1)

{
  *(long **)this = *param_1;
  return;
}


// ---- base @ 00020538

/* __gnu_cxx::__normal_iterator<long const*, std::vector<long, std::allocator<long> > >::base()
   const */

__normal_iterator<long_const*,std::vector<long,std::allocator<long>>> * __thiscall
__gnu_cxx::__normal_iterator<long_const*,std::vector<long,std::allocator<long>>>::base
          (__normal_iterator<long_const*,std::vector<long,std::allocator<long>>> *this)

{
  return this;
}


// ---- __copy_ni2<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 00020540

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > > std::__copy_ni2<int*,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > > >(int*, int*,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >, __true_type) */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> *
std::__copy_ni2<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *param_1,undefined4 param_2,
          undefined4 param_3,__normal_iterator<int*,std::vector<int,std::allocator<int>>> param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *local_10;
  
  uVar2 = 0x20000;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_4);
  local_10 = __copy_aux2<int>(param_2,param_3,*puVar1,uVar2);
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (param_1,&local_10);
  return param_1;
}


// ---- __copy_backward_output_normal_iterator<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0002059a

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::__copy_backward_output_normal_iterator<int*, __gnu_cxx::__normal_iterator<int*,
   std::vector<int, std::allocator<int> > > >(int*, int*, __gnu_cxx::__normal_iterator<int*,
   std::vector<int, std::allocator<int> > >, __true_type) */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> *
std::
__copy_backward_output_normal_iterator<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *param_1,int *param_2,
          int *param_3,__normal_iterator<int*,std::vector<int,std::allocator<int>>> param_4)

{
  undefined4 *puVar1;
  int *local_10;
  
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_4);
  local_10 = __copy_backward_aux<int*,int*>(param_2,param_3,(int *)*puVar1);
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (param_1,&local_10);
  return param_1;
}


// ---- __normal_iterator @ 000205f2

/* __gnu_cxx::__normal_iterator<int const*, std::vector<int, std::allocator<int> >
   >::__normal_iterator(int const* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::__normal_iterator
          (__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *this,int **param_1)

{
  *(int **)this = *param_1;
  return;
}


// ---- base @ 00020602

/* __gnu_cxx::__normal_iterator<int const*, std::vector<int, std::allocator<int> > >::base() const
    */

__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> * __thiscall
__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::base
          (__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *this)

{
  return this;
}


// ---- __copy_aux2<std::string*,std::string*> @ 0002060a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_aux2<std::string*, std::string*>(std::string*, std::string*,
   std::string*, __false_type) */

string * std::__copy_aux2<std::string*,std::string*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  uint uVar2;
  undefined1 local_9;
  
  uVar2 = 0x20616;
  __iterator_category<std::string*>((string **)&local_9);
  psVar1 = __copy<std::string*,std::string*>(param_1,param_2,param_3,uVar2 & 0xffff0000);
  return psVar1;
}


// ---- __copy_aux2<long> @ 0002064c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long* std::__copy_aux2<long>(long*, long*, long*, __true_type) */

long * std::__copy_aux2<long>(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  
  plVar1 = __copy_trivial<long>(param_1,param_2,param_3);
  return plVar1;
}


// ---- __copy_backward_aux<long*,long*> @ 00020678

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long* std::__copy_backward_aux<long*, long*>(long*, long*, long*) */

long * std::__copy_backward_aux<long*,long*>(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  
  plVar1 = (long *)__copy_backward_dispatch<long*,long*,__true_type>::copy(param_1,param_2,param_3);
  return plVar1;
}


// ---- __copy_aux2<int> @ 000206a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__copy_aux2<int>(int*, int*, int*, __true_type) */

int * std::__copy_aux2<int>(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = __copy_trivial<int>(param_1,param_2,param_3);
  return piVar1;
}


// ---- __copy_backward_aux<int*,int*> @ 000206d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__copy_backward_aux<int*, int*>(int*, int*, int*) */

int * std::__copy_backward_aux<int*,int*>(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)__copy_backward_dispatch<int*,int*,__true_type>::copy(param_1,param_2,param_3);
  return piVar1;
}


// ---- __copy<std::string*,std::string*> @ 000206fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy<std::string*, std::string*>(std::string*, std::string*, std::string*,
   std::random_access_iterator_tag) */

string * std::__copy<std::string*,std::string*>(string *param_1,int param_2,string *param_3)

{
  int local_c;
  
  for (local_c = param_2 - (int)param_1 >> 2; 0 < local_c; local_c = local_c + -1) {
    std::string::operator=(param_3,param_1);
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  }
  return param_3;
}


// ---- __copy_trivial<long> @ 0002074e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long* std::__copy_trivial<long>(long const*, long const*, long*) */

long * std::__copy_trivial<long>(long *param_1,long *param_2,long *param_3)

{
  memmove(param_3,param_1,(int)param_2 - (int)param_1);
  return (long *)(((int)param_2 - (int)param_1) + (int)param_3);
}


// ---- copy @ 0002078c

/* std::__copy_backward_dispatch<long*, long*, __true_type>::copy(long const*, long const*, long*)
    */

long * std::__copy_backward_dispatch<long*,long*,__true_type>::copy
                 (long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  
  iVar1 = (int)param_2 - (int)param_1 >> 2;
  memmove(param_3 + -iVar1,param_1,iVar1 << 2);
  return param_3 + -iVar1;
}


// ---- __copy_trivial<int> @ 000207e6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__copy_trivial<int>(int const*, int const*, int*) */

int * std::__copy_trivial<int>(int *param_1,int *param_2,int *param_3)

{
  memmove(param_3,param_1,(int)param_2 - (int)param_1);
  return (int *)(((int)param_2 - (int)param_1) + (int)param_3);
}


// ---- copy @ 00020824

/* std::__copy_backward_dispatch<int*, int*, __true_type>::copy(int const*, int const*, int*) */

int * std::__copy_backward_dispatch<int*,int*,__true_type>::copy
                (int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = (int)param_2 - (int)param_1 >> 2;
  memmove(param_3 + -iVar1,param_1,iVar1 << 2);
  return param_3 + -iVar1;
}


// ---- getTimingEngValid_Time @ 0002087e

/* InsStateCache::getTimingEngValid_Time() */

InsStateCache __thiscall InsStateCache::getTimingEngValid_Time(InsStateCache *this)

{
  return this[0x19c];
}


// ---- getTimingEngForced_Source @ 00020892

/* InsStateCache::getTimingEngForced_Source() */

undefined4 __thiscall InsStateCache::getTimingEngForced_Source(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x198);
}


// ---- getTimingEngCurr_Source @ 000208a0

/* InsStateCache::getTimingEngCurr_Source() */

undefined4 __thiscall InsStateCache::getTimingEngCurr_Source(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x194);
}


// ---- getTimingEngLeap_Warning @ 000208ae

/* InsStateCache::getTimingEngLeap_Warning() */

undefined4 __thiscall InsStateCache::getTimingEngLeap_Warning(InsStateCache *this)

{
  return *(undefined4 *)(this + 400);
}


// ---- getTimingEngLeap_Offset @ 000208bc

/* InsStateCache::getTimingEngLeap_Offset() */

undefined4 __thiscall InsStateCache::getTimingEngLeap_Offset(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x18c);
}


// ---- getTimingEngGen_User_Mask @ 000208ca

/* InsStateCache::getTimingEngGen_User_Mask() */

undefined4 __thiscall InsStateCache::getTimingEngGen_User_Mask(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x188);
}


// ---- getTimingEngGen_Min_Mask @ 000208d8

/* InsStateCache::getTimingEngGen_Min_Mask() */

undefined4 __thiscall InsStateCache::getTimingEngGen_Min_Mask(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x184);
}


// ---- getTimingEngGen_Maj_Mask @ 000208e6

/* InsStateCache::getTimingEngGen_Maj_Mask() */

undefined4 __thiscall InsStateCache::getTimingEngGen_Maj_Mask(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x180);
}


// ---- getTimingEngGen_Alarms @ 000208f4

/* InsStateCache::getTimingEngGen_Alarms() */

undefined4 __thiscall InsStateCache::getTimingEngGen_Alarms(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x17c);
}


// ---- getTimingEngTm_Src_User_Mask @ 00020902

/* InsStateCache::getTimingEngTm_Src_User_Mask() */

undefined4 __thiscall InsStateCache::getTimingEngTm_Src_User_Mask(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x178);
}


// ---- getTimingEngTm_Src_Min_Mask @ 00020910

/* InsStateCache::getTimingEngTm_Src_Min_Mask() */

undefined4 __thiscall InsStateCache::getTimingEngTm_Src_Min_Mask(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x174);
}


// ---- getTimingEngTm_Src_Maj_Mask @ 0002091e

/* InsStateCache::getTimingEngTm_Src_Maj_Mask() */

undefined4 __thiscall InsStateCache::getTimingEngTm_Src_Maj_Mask(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x170);
}


// ---- getTimingEngTm_Src_Alarms @ 0002092c

/* InsStateCache::getTimingEngTm_Src_Alarms() */

undefined4 __thiscall InsStateCache::getTimingEngTm_Src_Alarms(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x16c);
}


// ---- getTimingEngAlarm_Minor @ 0002093a

/* InsStateCache::getTimingEngAlarm_Minor() */

undefined4 __thiscall InsStateCache::getTimingEngAlarm_Minor(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x168);
}


// ---- getTimingEngAlarm_Major @ 00020948

/* InsStateCache::getTimingEngAlarm_Major() */

undefined4 __thiscall InsStateCache::getTimingEngAlarm_Major(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x164);
}


// ---- getTimingEngTm_Minor @ 00020956

/* InsStateCache::getTimingEngTm_Minor() */

undefined4 __thiscall InsStateCache::getTimingEngTm_Minor(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x160);
}


// ---- getTimingEngTm_Major @ 00020964

/* InsStateCache::getTimingEngTm_Major() */

undefined4 __thiscall InsStateCache::getTimingEngTm_Major(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x15c);
}


// ---- getTimingEngFpga_Tm_Str @ 00020972

/* InsStateCache::getTimingEngFpga_Tm_Str() */

string * InsStateCache::getTimingEngFpga_Tm_Str(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  allocator local_1c [16];
  
  std::allocator<char>::allocator();
                    /* try { // try from 000209a8 to 000209ac has its CatchHandler @ 000209c1 */
  std::string::string(in_stack_00000004,(char *)(in_stack_00000008 + 0x10c),local_1c);
  std::allocator<char>::~allocator((allocator<char> *)local_1c);
  return in_stack_00000004;
}


// ---- getNTPPkts_Sent @ 000209f0

/* InsStateCache::getNTPPkts_Sent() */

undefined4 __thiscall InsStateCache::getNTPPkts_Sent(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x108);
}


// ---- getNTPPkts_Received @ 000209fe

/* InsStateCache::getNTPPkts_Received() */

undefined4 __thiscall InsStateCache::getNTPPkts_Received(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x104);
}


// ---- getNTPPkts_Ignored @ 00020a0c

/* InsStateCache::getNTPPkts_Ignored() */

undefined4 __thiscall InsStateCache::getNTPPkts_Ignored(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x100);
}


// ---- getNTPPkts_Dropped @ 00020a1a

/* InsStateCache::getNTPPkts_Dropped() */

undefined4 __thiscall InsStateCache::getNTPPkts_Dropped(InsStateCache *this)

{
  return *(undefined4 *)(this + 0xfc);
}


// ---- getNTPWatchdog_Timer @ 00020a28

/* InsStateCache::getNTPWatchdog_Timer() */

undefined4 __thiscall InsStateCache::getNTPWatchdog_Timer(InsStateCache *this)

{
  return *(undefined4 *)(this + 0xf8);
}


// ---- getNTPCompliance @ 00020a36

/* InsStateCache::getNTPCompliance() */

undefined4 __thiscall InsStateCache::getNTPCompliance(InsStateCache *this)

{
  return *(undefined4 *)(this + 0xf4);
}


// ---- getNTPDrift_Comp @ 00020a44

/* InsStateCache::getNTPDrift_Comp() */

longdouble __thiscall InsStateCache::getNTPDrift_Comp(InsStateCache *this)

{
  return (longdouble)*(double *)(this + 0xec);
}


// ---- getNTPLast_Offset @ 00020a64

/* InsStateCache::getNTPLast_Offset() */

longdouble __thiscall InsStateCache::getNTPLast_Offset(InsStateCache *this)

{
  return (longdouble)*(double *)(this + 0xe4);
}


// ---- getNTPAuth @ 00020a84

/* InsStateCache::getNTPAuth() */

undefined4 __thiscall InsStateCache::getNTPAuth(InsStateCache *this)

{
  return *(undefined4 *)(this + 0xe0);
}


// ---- getNTPAuthDelay_Min @ 00020a92

/* InsStateCache::getNTPAuthDelay_Min() */

undefined4 __thiscall InsStateCache::getNTPAuthDelay_Min(InsStateCache *this)

{
  return *(undefined4 *)(this + 0xdc);
}


// ---- getNTPAuthDelay_Maj @ 00020aa0

/* InsStateCache::getNTPAuthDelay_Maj() */

undefined4 __thiscall InsStateCache::getNTPAuthDelay_Maj(InsStateCache *this)

{
  return *(undefined4 *)(this + 0xd8);
}


// ---- getNTPStability @ 00020aae

/* InsStateCache::getNTPStability() */

longdouble __thiscall InsStateCache::getNTPStability(InsStateCache *this)

{
  return (longdouble)*(double *)(this + 0xd0);
}


// ---- getNTPFrequency @ 00020ace

/* InsStateCache::getNTPFrequency() */

longdouble __thiscall InsStateCache::getNTPFrequency(InsStateCache *this)

{
  return (longdouble)*(double *)(this + 200);
}


// ---- getNTPBDelay @ 00020aee

/* InsStateCache::getNTPBDelay() */

longdouble __thiscall InsStateCache::getNTPBDelay(InsStateCache *this)

{
  return (longdouble)*(double *)(this + 0xc0);
}


// ---- getNTPFlags @ 00020b0e

/* InsStateCache::getNTPFlags() */

InsStateCache __thiscall InsStateCache::getNTPFlags(InsStateCache *this)

{
  return this[0xbd];
}


// ---- getNTPPoll @ 00020b22

/* InsStateCache::getNTPPoll() */

InsStateCache __thiscall InsStateCache::getNTPPoll(InsStateCache *this)

{
  return this[0xbc];
}


// ---- getNTPReftime_Min @ 00020b36

/* InsStateCache::getNTPReftime_Min() */

undefined4 __thiscall InsStateCache::getNTPReftime_Min(InsStateCache *this)

{
  return *(undefined4 *)(this + 0xb8);
}


// ---- getNTPReftime_Maj @ 00020b44

/* InsStateCache::getNTPReftime_Maj() */

undefined4 __thiscall InsStateCache::getNTPReftime_Maj(InsStateCache *this)

{
  return *(undefined4 *)(this + 0xb4);
}


// ---- getNTPRefClkType @ 00020b52

/* InsStateCache::getNTPRefClkType() */

InsStateCache __thiscall InsStateCache::getNTPRefClkType(InsStateCache *this)

{
  return this[0xbe];
}


// ---- getNTPRefid @ 00020b66

/* InsStateCache::getNTPRefid() */

undefined4 __thiscall InsStateCache::getNTPRefid(InsStateCache *this)

{
  return *(undefined4 *)(this + 0xb0);
}


// ---- getNTPRootDispersion @ 00020b74

/* InsStateCache::getNTPRootDispersion() */

longdouble __thiscall InsStateCache::getNTPRootDispersion(InsStateCache *this)

{
  return (longdouble)*(double *)(this + 0xa8);
}


// ---- getNTPRootDelay @ 00020b94

/* InsStateCache::getNTPRootDelay() */

longdouble __thiscall InsStateCache::getNTPRootDelay(InsStateCache *this)

{
  return (longdouble)*(double *)(this + 0xa0);
}


// ---- getNTPPrecision @ 00020bb4

/* InsStateCache::getNTPPrecision() */

int __thiscall InsStateCache::getNTPPrecision(InsStateCache *this)

{
  return (int)(char)this[0x9e];
}


// ---- getNTPStratum @ 00020bc4

/* InsStateCache::getNTPStratum() */

InsStateCache __thiscall InsStateCache::getNTPStratum(InsStateCache *this)

{
  return this[0x9d];
}


// ---- getNTPLeap @ 00020bd8

/* InsStateCache::getNTPLeap() */

InsStateCache __thiscall InsStateCache::getNTPLeap(InsStateCache *this)

{
  return this[0x9c];
}


// ---- getNTPPeer6 @ 00020bec

/* InsStateCache::getNTPPeer6() */

undefined4 * InsStateCache::getNTPPeer6(void)

{
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  *in_stack_00000004 = *(undefined4 *)(in_stack_00000008 + 0x8c);
  in_stack_00000004[1] = *(undefined4 *)(in_stack_00000008 + 0x90);
  in_stack_00000004[2] = *(undefined4 *)(in_stack_00000008 + 0x94);
  in_stack_00000004[3] = *(undefined4 *)(in_stack_00000008 + 0x98);
  return in_stack_00000004;
}


// ---- getNTPV6_Flag @ 00020c18

/* InsStateCache::getNTPV6_Flag() */

undefined4 __thiscall InsStateCache::getNTPV6_Flag(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x88);
}


// ---- getNTPPeer_Mode @ 00020c26

/* InsStateCache::getNTPPeer_Mode() */

InsStateCache __thiscall InsStateCache::getNTPPeer_Mode(InsStateCache *this)

{
  return this[0x84];
}


// ---- getNTPPeer @ 00020c3a

/* InsStateCache::getNTPPeer() */

undefined4 __thiscall InsStateCache::getNTPPeer(InsStateCache *this)

{
  return *(undefined4 *)(this + 0x80);
}


// ---- getNTPVersion @ 00020c48

/* InsStateCache::getNTPVersion() */

string * InsStateCache::getNTPVersion(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  allocator local_1c [16];
  
  std::allocator<char>::allocator();
                    /* try { // try from 00020c7c to 00020c80 has its CatchHandler @ 00020c95 */
  std::string::string(in_stack_00000004,(char *)(in_stack_00000008 + 0x30),local_1c);
  std::allocator<char>::~allocator((allocator<char> *)local_1c);
  return in_stack_00000004;
}


// ---- FUN_00020cc4 @ 00020cc4

bool FUN_00020cc4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  char *pcVar4;
  bool local_21;
  uint local_20;
  bool local_19;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  iVar1 = std::string::size();
  local_c = iVar1 - 1;
  local_14 = param_2 - 1;
  puVar2 = std::min<unsigned_int>(&local_c,&local_14);
  local_10 = *puVar2;
  local_18 = local_c;
  local_20 = 0;
  local_19 = true;
  while ((local_20 < local_10 && (local_19 != false))) {
    pcVar3 = (char *)std::string::operator[](param_3);
    pcVar4 = (char *)(local_20 + param_1);
    local_18 = local_18 - 1;
    local_20 = local_20 + 1;
    local_19 = *pcVar3 == *pcVar4;
  }
  while ((local_18 != 0 && (local_19 != false))) {
    pcVar3 = (char *)std::string::operator[](param_3);
    local_18 = local_18 - 1;
    local_19 = *pcVar3 == *(char *)(local_10 + param_1);
  }
  pcVar3 = (char *)std::string::operator[](param_3);
  if (*(char *)(local_10 + param_1) < *pcVar3) {
    local_21 = false;
  }
  else {
    local_21 = local_19;
  }
  return local_21;
}


// ---- InsState @ 00020dd8

/* InsState::InsState() */

void __thiscall InsState::InsState(InsState *this)

{
  cIpc::cIpc((cIpc *)this);
  *(undefined **)this = PTR_vtable_00028128 + 8;
                    /* try { // try from 00020e15 to 00020e19 has its CatchHandler @ 00020e1f */
  cIpc::init((int)this,0x2326);
  return;
}


// ---- InsState @ 00020e48

/* InsState::InsState() */

void __thiscall InsState::InsState(InsState *this)

{
  cIpc::cIpc((cIpc *)this);
  *(undefined **)this = PTR_vtable_00028128 + 8;
                    /* try { // try from 00020e85 to 00020e89 has its CatchHandler @ 00020e8f */
  cIpc::init((int)this,0x2326);
  return;
}


// ---- ~InsState @ 00020eb8

/* WARNING: Removing unreachable block (ram,0x00020ef3) */
/* InsState::~InsState() */

void __thiscall InsState::~InsState(InsState *this)

{
  *(undefined **)this = PTR_vtable_00028128 + 8;
  cIpc::~cIpc((cIpc *)this);
  return;
}


// ---- ~InsState @ 00020f06

/* WARNING: Removing unreachable block (ram,0x00020f41) */
/* InsState::~InsState() */

void __thiscall InsState::~InsState(InsState *this)

{
  *(undefined **)this = PTR_vtable_00028128 + 8;
  cIpc::~cIpc((cIpc *)this);
  return;
}


// ---- ~InsState @ 00020f54

/* InsState::~InsState() */

void __thiscall InsState::~InsState(InsState *this)

{
  *(undefined **)this = PTR_vtable_00028128 + 8;
  cIpc::~cIpc((cIpc *)this);
  operator_delete(this);
  return;
}


// ---- setNTPState @ 00020fa2

/* InsState::setNTPState(smem_ntp*) */

undefined4 __thiscall InsState::setNTPState(InsState *this,smem_ntp *param_1)

{
  undefined4 local_3b0;
  undefined1 local_3ac [20];
  undefined1 auStack_398 [912];
  
  if (param_1 == (smem_ntp *)0x0) {
    local_3b0 = 0xffffffff;
  }
  else {
    memcpy(auStack_398,param_1,0xdc);
    sendMessageSetValue(this,0,local_3ac,0xdc);
    local_3b0 = 0;
  }
  return local_3b0;
}


// ---- getNTPState @ 00021016

/* InsState::getNTPState() */

void * InsState::getNTPState(void)

{
  void *in_stack_00000004;
  char *in_stack_00000008;
  undefined1 local_3ac [20];
  undefined1 local_398 [912];
  
  sendMessageGetValue();
  cIpc::rcvMsg(in_stack_00000008,(int)local_3ac,2);
  memcpy(in_stack_00000004,local_398,0xdc);
  return in_stack_00000004;
}


// ---- getNTPVersion @ 00021078

/* InsState::getNTPVersion() */

string * InsState::getNTPVersion(void)

{
  string *in_stack_00000004;
  InsState *in_stack_00000008;
  undefined1 local_3ac [20];
  char acStack_398 [908];
  
  std::string::string(in_stack_00000004);
                    /* try { // try from 000210a5 to 000210d7 has its CatchHandler @ 000210dd */
  sendMessageGetValue(in_stack_00000008,1);
  cIpc::rcvMsg((char *)in_stack_00000008,(int)local_3ac,2);
  std::string::operator=(in_stack_00000004,acStack_398);
  return in_stack_00000004;
}


// ---- getNTPPeer @ 00021118

/* InsState::getNTPPeer() */

undefined4 __thiscall InsState::getNTPPeer(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,2);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPPeer_Mode @ 00021160

/* InsState::getNTPPeer_Mode() */

undefined1 __thiscall InsState::getNTPPeer_Mode(InsState *this)

{
  undefined1 local_3ac [20];
  undefined1 local_398;
  
  sendMessageGetValue(this,3);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPV6_Flag @ 000211ac

/* InsState::getNTPV6_Flag() */

undefined4 __thiscall InsState::getNTPV6_Flag(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,4);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPPeer6 @ 000211f4

/* InsState::getNTPPeer6() */

undefined4 * InsState::getNTPPeer6(void)

{
  undefined4 *in_stack_00000004;
  char *in_stack_00000008;
  undefined1 local_3ac [20];
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  
  sendMessageGetValue();
  cIpc::rcvMsg(in_stack_00000008,(int)local_3ac,2);
  *in_stack_00000004 = local_398;
  in_stack_00000004[1] = local_394;
  in_stack_00000004[2] = local_390;
  in_stack_00000004[3] = local_38c;
  return in_stack_00000004;
}


// ---- getNTPLeap @ 00021262

/* InsState::getNTPLeap() */

undefined1 __thiscall InsState::getNTPLeap(InsState *this)

{
  undefined1 local_3ac [20];
  undefined1 local_398;
  
  sendMessageGetValue(this,6);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPStratum @ 000212ae

/* InsState::getNTPStratum() */

undefined1 __thiscall InsState::getNTPStratum(InsState *this)

{
  undefined1 local_3ac [20];
  undefined1 local_398;
  
  sendMessageGetValue(this,7);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPPrecision @ 000212fa

/* InsState::getNTPPrecision() */

int __thiscall InsState::getNTPPrecision(InsState *this)

{
  undefined1 local_3ac [20];
  char local_398;
  
  sendMessageGetValue(this,8);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return (int)local_398;
}


// ---- getNTPRootDelay @ 00021342

/* InsState::getNTPRootDelay() */

longdouble __thiscall InsState::getNTPRootDelay(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  undefined4 local_394;
  
  sendMessageGetValue(this,9);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return (longdouble)(double)CONCAT44(local_394,local_398);
}


// ---- getNTPRootDispersion @ 000213a2

/* InsState::getNTPRootDispersion() */

longdouble __thiscall InsState::getNTPRootDispersion(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  undefined4 local_394;
  
  sendMessageGetValue(this,10);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return (longdouble)(double)CONCAT44(local_394,local_398);
}


// ---- getNTPRefid @ 00021402

/* InsState::getNTPRefid() */

undefined4 __thiscall InsState::getNTPRefid(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0xb);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPRefidString @ 0002144a

/* InsState::getNTPRefidString() */

string * InsState::getNTPRefidString(void)

{
  string *in_stack_00000004;
  int *in_stack_00000008;
  allocator local_4c [16];
  char local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  uint local_14;
  byte local_d;
  
  local_d = (**(code **)(*in_stack_00000008 + 0x24))();
  local_14 = (**(code **)(*in_stack_00000008 + 0x34))(in_stack_00000008);
  if ((local_d < 2) || (0xf < local_d)) {
    local_39 = (undefined1)(local_14 >> 0x18);
    local_3a = (undefined1)(local_14 >> 0x10);
    local_3b = (undefined1)(local_14 >> 8);
    local_38 = 0;
    local_3c = (char)local_14;
  }
  else {
    sprintf(&local_3c,"%d.%d.%d.%d",local_14 & 0xff,local_14 >> 8 & 0xff,local_14 >> 0x10 & 0xff,
            local_14 >> 0x18);
  }
  std::allocator<char>::allocator();
                    /* try { // try from 0002151f to 00021523 has its CatchHandler @ 00021538 */
  std::string::string(in_stack_00000004,&local_3c,local_4c);
  std::allocator<char>::~allocator((allocator<char> *)local_4c);
  return in_stack_00000004;
}


// ---- getNTPRefClkType @ 00021568

/* InsState::getNTPRefClkType() */

undefined1 __thiscall InsState::getNTPRefClkType(InsState *this)

{
  undefined1 local_3ac [20];
  undefined1 local_398;
  
  sendMessageGetValue(this,0xc);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPReftime_Maj @ 000215b4

/* InsState::getNTPReftime_Maj() */

undefined4 __thiscall InsState::getNTPReftime_Maj(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0xd);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPReftime_Min @ 000215fc

/* InsState::getNTPReftime_Min() */

undefined4 __thiscall InsState::getNTPReftime_Min(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0xe);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPPoll @ 00021644

/* InsState::getNTPPoll() */

undefined1 __thiscall InsState::getNTPPoll(InsState *this)

{
  undefined1 local_3ac [20];
  undefined1 local_398;
  
  sendMessageGetValue(this,0xf);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPFlags @ 00021690

/* InsState::getNTPFlags() */

undefined1 __thiscall InsState::getNTPFlags(InsState *this)

{
  undefined1 local_3ac [20];
  undefined1 local_398;
  
  sendMessageGetValue(this,0x10);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPBDelay @ 000216dc

/* InsState::getNTPBDelay() */

longdouble __thiscall InsState::getNTPBDelay(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  undefined4 local_394;
  
  sendMessageGetValue(this,0x11);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return (longdouble)(double)CONCAT44(local_394,local_398);
}


// ---- getNTPFrequency @ 0002173c

/* InsState::getNTPFrequency() */

longdouble __thiscall InsState::getNTPFrequency(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  undefined4 local_394;
  
  sendMessageGetValue(this,0x12);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return (longdouble)(double)CONCAT44(local_394,local_398);
}


// ---- getNTPStability @ 0002179c

/* InsState::getNTPStability() */

longdouble __thiscall InsState::getNTPStability(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  undefined4 local_394;
  
  sendMessageGetValue(this,0x13);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return (longdouble)(double)CONCAT44(local_394,local_398);
}


// ---- getNTPAuthDelay_Maj @ 000217fc

/* InsState::getNTPAuthDelay_Maj() */

undefined4 __thiscall InsState::getNTPAuthDelay_Maj(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x14);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPAuthDelay_Min @ 00021844

/* InsState::getNTPAuthDelay_Min() */

undefined4 __thiscall InsState::getNTPAuthDelay_Min(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x15);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPAuth @ 0002188c

/* InsState::getNTPAuth() */

undefined4 __thiscall InsState::getNTPAuth(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x16);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPLast_Offset @ 000218d4

/* InsState::getNTPLast_Offset() */

longdouble __thiscall InsState::getNTPLast_Offset(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  undefined4 local_394;
  
  sendMessageGetValue(this,0x17);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return (longdouble)(double)CONCAT44(local_394,local_398);
}


// ---- getNTPDrift_Comp @ 00021934

/* InsState::getNTPDrift_Comp() */

longdouble __thiscall InsState::getNTPDrift_Comp(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  undefined4 local_394;
  
  sendMessageGetValue(this,0x18);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return (longdouble)(double)CONCAT44(local_394,local_398);
}


// ---- getNTPCompliance @ 00021994

/* InsState::getNTPCompliance() */

undefined4 __thiscall InsState::getNTPCompliance(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x19);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPWatchdog_Timer @ 000219dc

/* InsState::getNTPWatchdog_Timer() */

undefined4 __thiscall InsState::getNTPWatchdog_Timer(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x1a);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPPkts_Dropped @ 00021a24

/* InsState::getNTPPkts_Dropped() */

undefined4 __thiscall InsState::getNTPPkts_Dropped(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x1b);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPPkts_Ignored @ 00021a6c

/* InsState::getNTPPkts_Ignored() */

undefined4 __thiscall InsState::getNTPPkts_Ignored(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x1c);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPPkts_Received @ 00021ab4

/* InsState::getNTPPkts_Received() */

undefined4 __thiscall InsState::getNTPPkts_Received(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x1d);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getNTPPkts_Sent @ 00021afc

/* InsState::getNTPPkts_Sent() */

undefined4 __thiscall InsState::getNTPPkts_Sent(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x1e);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getSwVersion @ 00021b44

/* InsState::getSwVersion() */

string * InsState::getSwVersion(void)

{
  string *in_stack_00000004;
  InsState *in_stack_00000008;
  undefined1 local_3ac [20];
  char acStack_398 [908];
  
  std::string::string(in_stack_00000004);
                    /* try { // try from 00021b71 to 00021ba3 has its CatchHandler @ 00021ba9 */
  sendMessageGetValue(in_stack_00000008,0x1f);
  cIpc::rcvMsg((char *)in_stack_00000008,(int)local_3ac,2);
  std::string::operator=(in_stack_00000004,acStack_398);
  return in_stack_00000004;
}


// ---- getUpgradeAvail @ 00021be4

/* InsState::getUpgradeAvail() */

undefined4 __thiscall InsState::getUpgradeAvail(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x20);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getSNMPTraps @ 00021c2c

/* InsState::getSNMPTraps(std::vector<ssAlarm, std::allocator<ssAlarm> >&) */

int __thiscall InsState::getSNMPTraps(InsState *this,vector *param_1)

{
  int local_3f4;
  undefined4 local_3ec;
  uint local_3e8;
  uint local_3e4;
  uint local_3e0;
  uint local_3d8;
  uint local_3d4;
  uint local_3d0;
  uint local_3cc;
  int local_3b0;
  undefined1 local_3ac [20];
  int local_398;
  ushort auStack_390 [2];
  uint auStack_38c [225];
  
  sendMessageGetValue(this,0x22);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  std::vector<ssAlarm,std::allocator<ssAlarm>>::clear
            ((vector<ssAlarm,std::allocator<ssAlarm>> *)param_1);
  local_3b0 = local_398;
  if (local_398 != 0) {
    for (local_3f4 = 0; local_3f4 < local_3b0; local_3f4 = local_3f4 + 1) {
      memset(&local_3ec,0,4);
      local_3ec = *(undefined4 *)(auStack_390 + local_3f4 * 10 + -2);
      local_3e8 = (uint)auStack_390[local_3f4 * 10];
      local_3cc = auStack_38c[local_3f4 * 5 + 2];
      local_3d0 = auStack_38c[local_3f4 * 5 + 1];
      local_3e4 = auStack_38c[local_3f4 * 5] & 0xff000000;
      local_3e0 = auStack_38c[local_3f4 * 5] & 0xff00;
      local_3d8 = auStack_38c[local_3f4 * 5] & 0xff0000;
      local_3d4 = (uint)(byte)auStack_38c[local_3f4 * 5];
      std::vector<ssAlarm,std::allocator<ssAlarm>>::push_back
                ((vector<ssAlarm,std::allocator<ssAlarm>> *)param_1,(ssAlarm *)&local_3ec);
    }
  }
  return local_3b0;
}


// ---- getLeds @ 00021d9a

/* InsState::getLeds() */

undefined4 * InsState::getLeds(void)

{
  undefined4 *in_stack_00000004;
  char *in_stack_00000008;
  undefined1 local_3ac [20];
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  
  sendMessageGetValue();
  cIpc::rcvMsg(in_stack_00000008,(int)local_3ac,2);
  *in_stack_00000004 = local_398;
  in_stack_00000004[1] = local_394;
  in_stack_00000004[2] = local_390;
  in_stack_00000004[3] = local_38c;
  return in_stack_00000004;
}


// ---- getAlarmLevel @ 00021e08

/* InsState::getAlarmLevel() */

undefined4 __thiscall InsState::getAlarmLevel(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x24);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getAlarmActions @ 00021e50

/* InsState::getAlarmActions() */

string * InsState::getAlarmActions(void)

{
  string *in_stack_00000004;
  char *in_stack_00000008;
  allocator local_3bc [16];
  undefined1 local_3ac [20];
  char acStack_398 [908];
  
  sendMessageGetValue();
  cIpc::rcvMsg(in_stack_00000008,(int)local_3ac,2);
  std::allocator<char>::allocator();
                    /* try { // try from 00021eb6 to 00021eba has its CatchHandler @ 00021ed2 */
  std::string::string(in_stack_00000004,acStack_398,local_3bc);
  std::allocator<char>::~allocator((allocator<char> *)local_3bc);
  return in_stack_00000004;
}


// ---- getMajorAlarms @ 00021f10

/* InsState::getMajorAlarms(int&, std::string&) */

undefined4 __thiscall InsState::getMajorAlarms(InsState *this,int *param_1,string *param_2)

{
  undefined1 local_3ac [20];
  int local_398;
  char acStack_394 [908];
  
  sendMessageGetValue(this,0x27);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  *param_1 = local_398;
  std::string::operator=(param_2,acStack_394);
  return 0;
}


// ---- getMinorAlarms @ 00021f7a

/* InsState::getMinorAlarms(int&, std::string&) */

undefined4 __thiscall InsState::getMinorAlarms(InsState *this,int *param_1,string *param_2)

{
  undefined1 local_3ac [20];
  int local_398;
  char acStack_394 [908];
  
  sendMessageGetValue(this,0x28);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  *param_1 = local_398;
  std::string::operator=(param_2,acStack_394);
  return 0;
}


// ---- getTimingEngState @ 00021fe4

/* InsState::getTimingEngState() */

void * InsState::getTimingEngState(void)

{
  void *in_stack_00000004;
  char *in_stack_00000008;
  undefined1 local_3ac [20];
  undefined1 local_398 [912];
  
  sendMessageGetValue();
  cIpc::rcvMsg(in_stack_00000008,(int)local_3ac,2);
  memcpy(in_stack_00000004,local_398,0x94);
  return in_stack_00000004;
}


// ---- getTimingEngFpga_Tm_Str @ 00022046

/* InsState::getTimingEngFpga_Tm_Str() */

string * InsState::getTimingEngFpga_Tm_Str(void)

{
  string *in_stack_00000004;
  InsState *in_stack_00000008;
  undefined1 local_3ac [20];
  char acStack_398 [908];
  
  std::string::string(in_stack_00000004);
                    /* try { // try from 00022073 to 000220a5 has its CatchHandler @ 000220ab */
  sendMessageGetValue(in_stack_00000008,0x2a);
  cIpc::rcvMsg((char *)in_stack_00000008,(int)local_3ac,2);
  std::string::operator=(in_stack_00000004,acStack_398);
  return in_stack_00000004;
}


// ---- getTimingEngTm_Major @ 000220e6

/* InsState::getTimingEngTm_Major() */

undefined4 __thiscall InsState::getTimingEngTm_Major(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x2b);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngTm_Minor @ 0002212e

/* InsState::getTimingEngTm_Minor() */

undefined4 __thiscall InsState::getTimingEngTm_Minor(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x2c);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngAlarm_Major @ 00022176

/* InsState::getTimingEngAlarm_Major() */

undefined4 __thiscall InsState::getTimingEngAlarm_Major(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x2d);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngAlarm_Minor @ 000221be

/* InsState::getTimingEngAlarm_Minor() */

undefined4 __thiscall InsState::getTimingEngAlarm_Minor(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x2e);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngTm_Src_Alarms @ 00022206

/* InsState::getTimingEngTm_Src_Alarms() */

undefined4 __thiscall InsState::getTimingEngTm_Src_Alarms(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x2f);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngTm_Src_Maj_Mask @ 0002224e

/* InsState::getTimingEngTm_Src_Maj_Mask() */

undefined4 __thiscall InsState::getTimingEngTm_Src_Maj_Mask(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x30);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngTm_Src_Min_Mask @ 00022296

/* InsState::getTimingEngTm_Src_Min_Mask() */

undefined4 __thiscall InsState::getTimingEngTm_Src_Min_Mask(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x31);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngTm_Src_User_Mask @ 000222de

/* InsState::getTimingEngTm_Src_User_Mask() */

undefined4 __thiscall InsState::getTimingEngTm_Src_User_Mask(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x32);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngGen_Alarms @ 00022326

/* InsState::getTimingEngGen_Alarms() */

undefined4 __thiscall InsState::getTimingEngGen_Alarms(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x33);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngGen_Maj_Mask @ 0002236e

/* InsState::getTimingEngGen_Maj_Mask() */

undefined4 __thiscall InsState::getTimingEngGen_Maj_Mask(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x34);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngGen_Min_Mask @ 000223b6

/* InsState::getTimingEngGen_Min_Mask() */

undefined4 __thiscall InsState::getTimingEngGen_Min_Mask(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x35);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngGen_User_Mask @ 000223fe

/* InsState::getTimingEngGen_User_Mask() */

undefined4 __thiscall InsState::getTimingEngGen_User_Mask(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x36);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngLeap_Offset @ 00022446

/* InsState::getTimingEngLeap_Offset() */

undefined4 __thiscall InsState::getTimingEngLeap_Offset(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x37);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngLeap_Warning @ 0002248e

/* InsState::getTimingEngLeap_Warning() */

undefined4 __thiscall InsState::getTimingEngLeap_Warning(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x38);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngCurr_Source @ 000224d6

/* InsState::getTimingEngCurr_Source() */

undefined4 __thiscall InsState::getTimingEngCurr_Source(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x39);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngForced_Source @ 0002251e

/* InsState::getTimingEngForced_Source() */

undefined4 __thiscall InsState::getTimingEngForced_Source(InsState *this)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x3a);
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  return local_398;
}


// ---- getTimingEngValid_Time @ 00022566

/* InsState::getTimingEngValid_Time() */

bool __thiscall InsState::getTimingEngValid_Time(InsState *this)

{
  ostream *this_00;
  _func_ostream_ptr_ostream_ptr *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_3ac [20];
  int local_398;
  
  sendMessageGetValue(this,0x41);
  uVar3 = 2;
  uVar2 = 2;
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  p_Var1 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_00028134;
  this_00 = std::operator<<((ostream *)PTR_cout_00028118,"<InsState::getTimingEngValid_Time>");
  std::ostream::operator<<(this_00,p_Var1);
  (**(code **)(*(int *)this + 8))(this,local_3ac,uVar2,uVar3);
  return local_398 != 0;
}


// ---- generateAlarm @ 000225fe

/* InsState::generateAlarm(int, int) */

undefined4 __thiscall InsState::generateAlarm(InsState *this,int param_1,int param_2)

{
  undefined1 local_3ac [20];
  int local_398;
  int local_394;
  
  memset(local_3ac,0,0x39c);
  local_398 = param_1;
  local_394 = param_2;
  sendMessageSetValue(this,0x21,local_3ac,8);
  return 0;
}


// ---- setAlarmMask @ 00022660

/* InsState::setAlarmMask(int, int) */

undefined4 __thiscall InsState::setAlarmMask(InsState *this,int param_1,int param_2)

{
  undefined1 local_3ac [20];
  int local_398;
  int local_394;
  
  memset(local_3ac,0,0x39c);
  local_398 = param_1;
  local_394 = param_2;
  sendMessageSetValue(this,0x26,local_3ac,8);
  return 0;
}


// ---- getAlarmConfigs @ 000226c2

/* InsState::getAlarmConfigs() */

void * InsState::getAlarmConfigs(void)

{
  ostream *this;
  void *in_stack_00000004;
  int *in_stack_00000008;
  _func_ostream_ptr_ostream_ptr *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_3ac [20];
  undefined1 local_398 [912];
  
  sendMessageGetValue();
  uVar3 = 2;
  uVar2 = 2;
  cIpc::rcvMsg((char *)in_stack_00000008,(int)local_3ac,2);
  p_Var1 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_00028134;
  this = std::operator<<((ostream *)PTR_cout_00028118,"<InsState::getAlarmConfigurations>");
  std::ostream::operator<<(this,p_Var1);
  (**(code **)(*in_stack_00000008 + 8))(in_stack_00000008,local_3ac,uVar2,uVar3);
  memcpy(in_stack_00000004,local_398,0x388);
  return in_stack_00000004;
}


// ---- setAlarmConfigs @ 0002276c

/* InsState::setAlarmConfigs(sAlarmConfigs*) */

undefined4 __thiscall InsState::setAlarmConfigs(InsState *this,sAlarmConfigs *param_1)

{
  undefined1 local_3ac [20];
  undefined1 local_398 [912];
  
  memset(local_3ac,0,0x39c);
  memcpy(local_398,param_1,0x388);
  sendMessageSetValue(this,0x3c,local_3ac,0x388);
  return 0;
}


// ---- getAlarmRelay @ 000227dc

/* InsState::getAlarmRelay() */

undefined4 __thiscall InsState::getAlarmRelay(InsState *this)

{
  ostream *this_00;
  _func_ostream_ptr_ostream_ptr *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x3d);
  uVar3 = 2;
  uVar2 = 2;
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  p_Var1 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_00028134;
  this_00 = std::operator<<((ostream *)PTR_cout_00028118,"<InsState::getAlarmRelay>");
  std::ostream::operator<<(this_00,p_Var1);
  (**(code **)(*(int *)this + 8))(this,local_3ac,uVar2,uVar3);
  return local_398;
}


// ---- setAlarmRelay @ 0002286c

/* InsState::setAlarmRelay(int) */

undefined4 __thiscall InsState::setAlarmRelay(InsState *this,int param_1)

{
  undefined1 local_3ac [20];
  int local_398;
  
  memset(local_3ac,0,0x39c);
  local_398 = param_1;
  sendMessageSetValue(this,0x3e,local_3ac,4);
  return 0;
}


// ---- reinitStateForEvent @ 000228c4

/* InsState::reinitStateForEvent(eReinitEvent) */

undefined4 __thiscall InsState::reinitStateForEvent(InsState *this,undefined4 param_2)

{
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  memset(local_3ac,0,0x39c);
  local_398 = param_2;
  sendMessageSetValue(this,0x3f,local_3ac,4);
  return 0;
}


// ---- getHasFirstSync @ 0002291c

/* InsState::getHasFirstSync() */

undefined4 __thiscall InsState::getHasFirstSync(InsState *this)

{
  ostream *this_00;
  _func_ostream_ptr_ostream_ptr *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_3ac [20];
  undefined4 local_398;
  
  sendMessageGetValue(this,0x40);
  uVar3 = 2;
  uVar2 = 2;
  cIpc::rcvMsg((char *)this,(int)local_3ac,2);
  p_Var1 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_00028134;
  this_00 = std::operator<<((ostream *)PTR_cout_00028118,"<InsState::getHasFirstSync>");
  std::ostream::operator<<(this_00,p_Var1);
  (**(code **)(*(int *)this + 8))(this,local_3ac,uVar2,uVar3);
  return local_398;
}


// ---- setPTPStatus @ 000229ac

/* InsState::setPTPStatus(ptpstatus*) */

undefined4 __thiscall InsState::setPTPStatus(InsState *this,ptpstatus *param_1)

{
  undefined4 local_3b0;
  undefined1 local_3ac [20];
  undefined1 auStack_398 [912];
  
  if (param_1 == (ptpstatus *)0x0) {
    local_3b0 = 0xffffffff;
  }
  else {
    memcpy(auStack_398,param_1,0x108);
    sendMessageSetValue(this,0x42,local_3ac,0x108);
    local_3b0 = 0;
  }
  return local_3b0;
}


// ---- getPTPStatus @ 00022a20

/* InsState::getPTPStatus() */

void * InsState::getPTPStatus(void)

{
  ostream *this;
  void *in_stack_00000004;
  int *in_stack_00000008;
  _func_ostream_ptr_ostream_ptr *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_3ac [20];
  undefined1 local_398 [912];
  
  sendMessageGetValue();
  uVar3 = 2;
  uVar2 = 2;
  cIpc::rcvMsg((char *)in_stack_00000008,(int)local_3ac,2);
  p_Var1 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_00028134;
  this = std::operator<<((ostream *)PTR_cout_00028118,"<InsState::getPTPStatus>");
  std::ostream::operator<<(this,p_Var1);
  (**(code **)(*in_stack_00000008 + 8))(in_stack_00000008,local_3ac,uVar2,uVar3);
  memcpy(in_stack_00000004,local_398,0x108);
  return in_stack_00000004;
}


// ---- printMsg @ 00022aca

/* InsState::printMsg(IPC_MSG*) */

void __thiscall InsState::printMsg(InsState *this,IPC_MSG *param_1)

{
  int iVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  _func_ostream_ptr_ostream_ptr *p_Var5;
  
  cIpc::printMsgHdr((cIpc *)this,param_1);
  std::ostream::operator<<
            ((ostream *)PTR_cout_00028118,
             (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_00028134);
  iVar1 = cIpc::getMsgProtId((cIpc *)this,param_1);
  if (iVar1 == 1) {
    iVar1 = cIpc::getMsgId((cIpc *)this,param_1);
    iVar2 = cIpc::getMsgAction((cIpc *)this,param_1);
    if (iVar2 == 0) {
      if (iVar1 < 0x43) {
        pcVar4 = ".";
        p_Var5 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_00028134;
        poVar3 = std::operator<<((ostream *)PTR_cout_00028118,"Ack-Get> msgId: ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar1);
        poVar3 = std::operator<<(poVar3,pcVar4);
        std::ostream::operator<<(poVar3,p_Var5);
      }
      else {
        pcVar4 = ").";
        p_Var5 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_00028134;
        poVar3 = std::operator<<((ostream *)PTR_cout_00028118,"Ack-Get> msgId unknown (");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar1);
        poVar3 = std::operator<<(poVar3,pcVar4);
        std::ostream::operator<<(poVar3,p_Var5);
      }
    }
    else if (iVar1 < 0x43) {
      pcVar4 = ".";
      p_Var5 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_00028134;
      poVar3 = std::operator<<((ostream *)PTR_cout_00028118,"Ack-Set> msgId: ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar1);
      poVar3 = std::operator<<(poVar3,pcVar4);
      std::ostream::operator<<(poVar3,p_Var5);
    }
    else {
      pcVar4 = ").";
      p_Var5 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_00028134;
      poVar3 = std::operator<<((ostream *)PTR_cout_00028118,"Ack-Set> msgId unknown (");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar1);
      poVar3 = std::operator<<(poVar3,pcVar4);
      std::ostream::operator<<(poVar3,p_Var5);
    }
  }
  return;
}


// ---- sendMessageGetValue @ 00022ca4

/* InsState::sendMessageGetValue(eInsStateMsgId) */

InsState * __thiscall InsState::sendMessageGetValue(InsState *this,int param_2)

{
  IPC_MSG local_2c [36];
  
  cIpc::createMsgHdr((cIpc *)this,local_2c,param_2,1,0,0);
  cIpc::sendMsg((IPC_MSG *)this,(uint)local_2c);
  return this;
}


// ---- sendMessageSetValue @ 00022cee

/* InsState::sendMessageSetValue(eInsStateMsgId, INS_STATE_MSG*, int) */

cIpc * InsState::sendMessageSetValue(cIpc *param_1,int param_2,IPC_MSG *param_3)

{
  cIpc::createMsgHdr(param_1,param_3,param_2,1,1,0);
  cIpc::sendMsg((IPC_MSG *)param_1,(uint)param_3);
  return param_1;
}


// ---- FUN_00022d3c @ 00022d3c

void FUN_00022d3c(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_000288b8);
    __cxa_atexit(FUN_00022d90,0,PTR_LOOP_00028120);
  }
  return;
}


// ---- FUN_00022d90 @ 00022d90

void FUN_00022d90(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_000288b8);
  return;
}


// ---- FUN_00022dba @ 00022dba

void FUN_00022dba(void)

{
  FUN_00022d3c(1,0xffff);
  return;
}


// ---- ~cIpc @ 00022dd4

/* WARNING: Removing unreachable block (ram,0x00022e0f) */
/* cIpc::~cIpc() */

void __thiscall cIpc::~cIpc(cIpc *this)

{
  *(undefined **)this = PTR_vtable_00028114 + 8;
  Socket::~Socket((Socket *)this);
  return;
}


// ---- cIpc @ 00022e22

/* cIpc::cIpc() */

void __thiscall cIpc::cIpc(cIpc *this)

{
  Socket::Socket((Socket *)this);
  *(undefined **)this = PTR_vtable_00028114 + 8;
  return;
}


// ---- getMsgAction @ 00022e56

/* cIpc::getMsgAction(IPC_MSG*) */

undefined4 __thiscall cIpc::getMsgAction(cIpc *this,IPC_MSG *param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


// ---- getMsgId @ 00022e62

/* cIpc::getMsgId(IPC_MSG*) */

undefined2 __thiscall cIpc::getMsgId(cIpc *this,IPC_MSG *param_1)

{
  return *(undefined2 *)(param_1 + 4);
}


// ---- getMsgProtId @ 00022e6e

/* cIpc::getMsgProtId(IPC_MSG*) */

undefined4 __thiscall cIpc::getMsgProtId(cIpc *this,IPC_MSG *param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


// ---- printMsgHdr @ 00022e7a

/* cIpc::printMsgHdr(IPC_MSG*) */

void __thiscall cIpc::printMsgHdr(cIpc *this,IPC_MSG *param_1)

{
  int iVar1;
  ostream *poVar2;
  uint uVar3;
  _func_ios_base_ptr_ios_base_ptr *p_Var4;
  char *local_10;
  char *local_c;
  
  iVar1 = getMsgVersion(this,param_1);
  poVar2 = std::operator<<((ostream *)PTR_cout_00028118,"Ver=");
  std::ostream::operator<<(poVar2,iVar1);
  uVar3 = getMsgId(this,param_1);
  uVar3 = uVar3 & 0xffff;
  p_Var4 = (_func_ios_base_ptr_ios_base_ptr *)PTR_dec_0002812c;
  poVar2 = std::operator<<((ostream *)PTR_cout_00028118," ID=");
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,p_Var4);
  std::ostream::operator<<(poVar2,uVar3);
  iVar1 = getMsgSize(this,param_1);
  poVar2 = std::operator<<((ostream *)PTR_cout_00028118," Len=");
  std::ostream::operator<<(poVar2,iVar1);
  iVar1 = getMsgVersion(this,param_1);
  if (iVar1 == 2) {
    iVar1 = getMsgClass(this,param_1);
    poVar2 = std::operator<<((ostream *)PTR_cout_00028118," Class=");
    std::ostream::operator<<(poVar2,iVar1);
    iVar1 = getMsgAction(this,param_1);
    poVar2 = std::operator<<((ostream *)PTR_cout_00028118," Action=");
    std::ostream::operator<<(poVar2,iVar1);
    iVar1 = getMsgProtId(this,param_1);
    if (iVar1 == 0) {
      local_c = "Req";
    }
    else {
      iVar1 = getMsgProtId(this,param_1);
      if (iVar1 == 1) {
        local_10 = "Ack";
      }
      else {
        local_10 = "Nack";
      }
      local_c = local_10;
    }
    poVar2 = std::operator<<((ostream *)PTR_cout_00028118," Prot=");
    std::operator<<(poVar2,local_c);
  }
  else {
    iVar1 = getMsgAction(this,param_1);
    poVar2 = std::operator<<((ostream *)PTR_cout_00028118," TimoutSecs=");
    std::ostream::operator<<(poVar2,iVar1);
    iVar1 = getMsgProtId(this,param_1);
    poVar2 = std::operator<<((ostream *)PTR_cout_00028118," TimeoutFrac=");
    std::ostream::operator<<(poVar2,iVar1);
  }
  return;
}


// ---- getMsgClass @ 000230a4

/* cIpc::getMsgClass(IPC_MSG*) */

int __thiscall cIpc::getMsgClass(cIpc *this,IPC_MSG *param_1)

{
  int local_8;
  
  local_8 = 0;
  while ((local_8 < 0x10 && (*(int *)(param_1 + 4) >> ((char)local_8 + 0x10U & 0x1f) == 0))) {
    local_8 = local_8 + 1;
  }
  return local_8;
}


// ---- getMsgSize @ 000230d8

/* cIpc::getMsgSize(IPC_MSG*) */

undefined4 __thiscall cIpc::getMsgSize(cIpc *this,IPC_MSG *param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


// ---- dec @ 000230e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::dec(std::ios_base&) */

ios_base * std::dec(ios_base *param_1)

{
  ios_base::setf(param_1,2,0x4a,0x230f0);
  return param_1;
}


// ---- setf @ 00023112

/* std::ios_base::setf(std::_Ios_Fmtflags, std::_Ios_Fmtflags) */

undefined4 __thiscall std::ios_base::setf(ios_base *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(this + 0xc);
  uVar2 = operator~(param_3);
  operator&=(this + 0xc,uVar2);
  uVar2 = operator&(param_2,param_3);
  operator|=(this + 0xc,uVar2);
  return uVar1;
}


// ---- operator|= @ 00023178

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags&, std::_Ios_Fmtflags) */

undefined4 * std::operator|=(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = operator|(*param_1,param_2);
  *param_1 = uVar1;
  return param_1;
}


// ---- operator| @ 000231ae

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags, std::_Ios_Fmtflags) */

uint std::operator|(uint param_1,uint param_2)

{
  return param_2 | param_1;
}


// ---- operator& @ 000231ba

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags, std::_Ios_Fmtflags) */

uint std::operator&(uint param_1,uint param_2)

{
  return param_2 & param_1;
}


// ---- operator&= @ 000231c6

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags&, std::_Ios_Fmtflags) */

undefined4 * std::operator&=(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = operator&(*param_1,param_2);
  *param_1 = uVar1;
  return param_1;
}


// ---- operator~ @ 000231fc

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags) */

uint std::operator~(uint param_1)

{
  return ~param_1;
}


// ---- getMsgVersion @ 00023206

/* cIpc::getMsgVersion(IPC_MSG*) */

undefined4 __thiscall cIpc::getMsgVersion(cIpc *this,IPC_MSG *param_1)

{
  return *(undefined4 *)param_1;
}


// ---- createMsgHdr @ 00023210

/* cIpc::createMsgHdr(IPC_MSG*, int, int, int, int) */

undefined4 __thiscall
cIpc::createMsgHdr(cIpc *this,IPC_MSG *param_1,int param_2,int param_3,int param_4,int param_5)

{
  memset(param_1,0,0x14);
  *(uint *)(param_1 + 4) = 1 << ((char)param_3 + 0x10U & 0x1f) & 0xffff0000;
  *(uint *)(param_1 + 4) = param_2 & 0xffffU | *(uint *)(param_1 + 4);
  *(int *)(param_1 + 0xc) = param_4;
  *(int *)(param_1 + 0x10) = param_5;
  *(undefined4 *)param_1 = 2;
  return 0;
}


// ---- clear @ 00023286

/* std::vector<ssAlarm, std::allocator<ssAlarm> >::clear() */

void __thiscall
std::vector<ssAlarm,std::allocator<ssAlarm>>::clear(vector<ssAlarm,std::allocator<ssAlarm>> *this)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  
  end();
  begin();
  erase(local_10,this,local_18,local_14);
  return;
}


// ---- push_back @ 000232da

/* std::vector<ssAlarm, std::allocator<ssAlarm> >::push_back(ssAlarm const&) */

void __thiscall
std::vector<ssAlarm,std::allocator<ssAlarm>>::push_back
          (vector<ssAlarm,std::allocator<ssAlarm>> *this,ssAlarm *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = 0x232e6;
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    end();
    _M_insert_aux(this,local_c,param_1,uVar1);
  }
  else {
    _Construct<ssAlarm,ssAlarm>(*(ssAlarm **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x28;
  }
  return;
}


// ---- begin @ 00023340

/* std::vector<ssAlarm, std::allocator<ssAlarm> >::begin() */

__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *
std::vector<ssAlarm,std::allocator<ssAlarm>>::begin(void)

{
  __normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *in_stack_00000004;
  ssAlarm **in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
  __normal_iterator(in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- end @ 0002336e

/* std::vector<ssAlarm, std::allocator<ssAlarm> >::end() */

__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *
std::vector<ssAlarm,std::allocator<ssAlarm>>::end(void)

{
  __normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *in_stack_00000004;
  int in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
  __normal_iterator(in_stack_00000004,(ssAlarm **)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- erase @ 000233a0

/* std::vector<ssAlarm, std::allocator<ssAlarm> >::erase(__gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > >) */

undefined4 *
std::vector<ssAlarm,std::allocator<ssAlarm>>::erase
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = param_3;
  end();
  copy<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
            (&local_14,param_4,local_18,uVar2);
  end();
  _Destroy<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
            (local_14,local_1c);
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&param_4,(__normal_iterator *)&param_3);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + iVar1 * -0x28;
  *param_1 = param_3;
  return param_1;
}


// ---- _Construct<ssAlarm,ssAlarm> @ 0002344a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<ssAlarm, ssAlarm>(ssAlarm*, ssAlarm const&) */

void std::_Construct<ssAlarm,ssAlarm>(ssAlarm *param_1,ssAlarm *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x28,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)param_2;
    puVar1[1] = *(undefined4 *)(param_2 + 4);
    puVar1[2] = *(undefined4 *)(param_2 + 8);
    puVar1[3] = *(undefined4 *)(param_2 + 0xc);
    puVar1[4] = *(undefined4 *)(param_2 + 0x10);
    puVar1[5] = *(undefined4 *)(param_2 + 0x14);
    puVar1[6] = *(undefined4 *)(param_2 + 0x18);
    puVar1[7] = *(undefined4 *)(param_2 + 0x1c);
    puVar1[8] = *(undefined4 *)(param_2 + 0x20);
    puVar1[9] = *(undefined4 *)(param_2 + 0x24);
  }
  return;
}


// ---- _M_insert_aux @ 000234d6

/* std::vector<ssAlarm, std::allocator<ssAlarm>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, ssAlarm const&) */

void __thiscall
std::vector<ssAlarm,std::allocator<ssAlarm>>::_M_insert_aux
          (vector<ssAlarm,std::allocator<ssAlarm>> *this,undefined4 param_2,ssAlarm *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  ssAlarm *psVar3;
  undefined4 uVar4;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  ssAlarm *local_5c;
  undefined4 local_58;
  uint local_54;
  ssAlarm *local_50;
  undefined4 local_4c;
  ssAlarm *local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    local_40 = size();
    if (local_40 == 0) {
      local_7c = 1;
    }
    else {
      local_7c = local_40 * 2;
    }
    local_54 = local_7c;
    local_5c = (ssAlarm *)
               _Vector_base<ssAlarm,std::allocator<ssAlarm>>::_M_allocate
                         ((_Vector_base<ssAlarm,std::allocator<ssAlarm>> *)this,local_7c);
    __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
    __normal_iterator((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *)
                      &local_58,&local_5c);
    local_60 = local_58;
    uVar4 = param_2;
                    /* try { // try from 0002366e to 000236e3 has its CatchHandler @ 000236ef */
    __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
    __normal_iterator((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *)
                      &local_68,(ssAlarm **)this);
    uninitialized_copy<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
              (&local_64,local_68,uVar4,local_58);
    local_60 = local_64;
    psVar3 = param_3;
    puVar1 = (undefined4 *)
             __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
             base((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *)
                  &local_60);
    _Construct<ssAlarm,ssAlarm>((ssAlarm *)*puVar1,psVar3);
    __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::operator++
              ((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *)&local_60
              );
    uVar4 = local_60;
    __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
    __normal_iterator((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *)
                      &local_70,(ssAlarm **)(this + 4));
    uninitialized_copy<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
              (&local_6c,param_2,local_70,uVar4);
    local_60 = local_6c;
    end();
    begin();
    _Destroy<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
              (local_78,local_74);
    _Vector_base<ssAlarm,std::allocator<ssAlarm>>::_M_deallocate((ssAlarm *)this,*(uint *)this);
    puVar1 = (undefined4 *)
             __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
             base((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *)
                  &local_58);
    *(undefined4 *)this = *puVar1;
    puVar1 = (undefined4 *)
             __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
             base((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *)
                  &local_60);
    *(undefined4 *)(this + 4) = *puVar1;
    piVar2 = (int *)__gnu_cxx::
                    __normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
                              ((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>
                                *)&local_58);
    *(uint *)(this + 8) = local_54 * 0x28 + *piVar2;
  }
  else {
    _Construct<ssAlarm,ssAlarm>(*(ssAlarm **)(this + 4),(ssAlarm *)(*(int *)(this + 4) + -0x28));
    *(int *)(this + 4) = *(int *)(this + 4) + 0x28;
    local_3c = *(undefined4 *)param_3;
    local_38 = *(undefined4 *)(param_3 + 4);
    local_34 = *(undefined4 *)(param_3 + 8);
    local_30 = *(undefined4 *)(param_3 + 0xc);
    local_2c = *(undefined4 *)(param_3 + 0x10);
    local_28 = *(undefined4 *)(param_3 + 0x14);
    local_24 = *(undefined4 *)(param_3 + 0x18);
    local_20 = *(undefined4 *)(param_3 + 0x1c);
    local_1c = *(undefined4 *)(param_3 + 0x20);
    local_18 = *(undefined4 *)(param_3 + 0x24);
    local_48 = (ssAlarm *)(*(int *)(this + 4) + -0x28);
    __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
    __normal_iterator((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *)
                      &local_44,&local_48);
    local_50 = (ssAlarm *)(*(int *)(this + 4) + -0x50);
    __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
    __normal_iterator((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *)
                      &local_4c,&local_50);
    copy_backward<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
              (&local_40,param_2,local_4c,local_44);
    puVar1 = (undefined4 *)
             __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
             operator*((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *)
                       &param_2);
    *puVar1 = local_3c;
    puVar1[1] = local_38;
    puVar1[2] = local_34;
    puVar1[3] = local_30;
    puVar1[4] = local_2c;
    puVar1[5] = local_28;
    puVar1[6] = local_24;
    puVar1[7] = local_20;
    puVar1[8] = local_1c;
    puVar1[9] = local_18;
  }
  return;
}


// ---- __normal_iterator @ 00023838

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> >
   >::__normal_iterator(ssAlarm* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
__normal_iterator(__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *this,
                 ssAlarm **param_1)

{
  *(ssAlarm **)this = *param_1;
  return;
}


// ---- copy<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>> @ 00023848

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >
   std::copy<__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> >
   >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >
   >(__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >,
   __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >,
   __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_ni1<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>> @ 00023888

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > > >(__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >) */

void std::
     _Destroy<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
               (undefined4 param_1,undefined4 param_2)

{
  __destroy_aux<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
            (param_1,param_2,0,0x23894);
  return;
}


// ---- operator- @ 000238ba

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> >
   >::difference_type __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > > const&, __gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
                            ((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>
                              *)param_1);
  piVar2 = (int *)__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
                            ((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>
                              *)param_2);
  return (*piVar1 - *piVar2 >> 3) * -0x33333333;
}


// ---- copy_backward<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>> @ 0002391c

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >
   std::copy_backward<__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > > >(__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >) */

undefined4
std::
copy_backward<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- operator* @ 0002395c

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::operator*
          (__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *this)

{
  return *(undefined4 *)this;
}


// ---- size @ 00023966

/* std::vector<ssAlarm, std::allocator<ssAlarm> >::size() const */

void std::vector<ssAlarm,std::allocator<ssAlarm>>::size(void)

{
  undefined1 *puVar1;
  __normal_iterator local_10 [4];
  undefined1 local_c [4];
  
  begin();
  puVar1 = local_c;
  end();
  __gnu_cxx::operator-(local_10,puVar1);
  return;
}


// ---- _M_allocate @ 000239b2

/* std::_Vector_base<ssAlarm, std::allocator<ssAlarm> >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<ssAlarm,std::allocator<ssAlarm>>::_M_allocate
          (_Vector_base<ssAlarm,std::allocator<ssAlarm>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<ssAlarm>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>> @ 000239de

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >
   std::uninitialized_copy<__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > > >(__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >) */

undefined4
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- base @ 00023a1e

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >::base()
   const */

__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> * __thiscall
__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
          (__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *this)

{
  return this;
}


// ---- operator++ @ 00023a26

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> * __thiscall
__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::operator++
          (__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *this)

{
  *(int *)this = *(int *)this + 0x28;
  return this;
}


// ---- _M_deallocate @ 00023a34

/* std::_Vector_base<ssAlarm, std::allocator<ssAlarm> >::_M_deallocate(ssAlarm*, unsigned int) */

void std::_Vector_base<ssAlarm,std::allocator<ssAlarm>>::_M_deallocate
               (ssAlarm *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<ssAlarm>::deallocate(param_1,param_2);
  }
  return;
}


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>> @ 00023a66

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >
   std::__copy_ni1<__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > > >(__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __true_type) */

undefined4
std::
__copy_ni1<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
          (undefined4 param_1,
          __normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> param_2,
          __normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> param_3,
          undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
                     (&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
                     (&param_2);
  __copy_ni2<ssAlarm*,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>> @ 00023ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > > >(__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __false_type) */

void std::
     __destroy_aux<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
               (__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> param_1,
               __normal_iterator param_2)

{
  bool bVar1;
  ssAlarm *psVar2;
  
  while( true ) {
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    psVar2 = (ssAlarm *)
             __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
             operator*(&param_1);
    _Destroy<ssAlarm>(psVar2);
    __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::operator++
              (&param_1);
  }
  return;
}


// ---- __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>> @ 00023b18

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >
   std::__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > > >(__gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > >, __true_type) */

undefined4
std::
__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
          (undefined4 param_1,
          __normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> param_2,
          __normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> param_3,
          undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
                     (&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
                     (&param_2);
  __copy_backward_output_normal_iterator<ssAlarm*,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- begin @ 00023b72

/* std::vector<ssAlarm, std::allocator<ssAlarm> >::begin() const */

__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *
std::vector<ssAlarm,std::allocator<ssAlarm>>::begin(void)

{
  __normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *in_stack_00000004;
  undefined4 *in_stack_00000008;
  ssAlarm *local_10;
  
  local_10 = (ssAlarm *)*in_stack_00000008;
  __gnu_cxx::__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- end @ 00023bac

/* std::vector<ssAlarm, std::allocator<ssAlarm> >::end() const */

__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *
std::vector<ssAlarm,std::allocator<ssAlarm>>::end(void)

{
  __normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *in_stack_00000004;
  int in_stack_00000008;
  ssAlarm *local_10;
  
  local_10 = *(ssAlarm **)(in_stack_00000008 + 4);
  __gnu_cxx::__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- operator- @ 00023be8

/* __gnu_cxx::__normal_iterator<ssAlarm const*, std::vector<ssAlarm, std::allocator<ssAlarm> >
   >::difference_type __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<ssAlarm
   const*, std::vector<ssAlarm, std::allocator<ssAlarm> > > const&,
   __gnu_cxx::__normal_iterator<ssAlarm const*, std::vector<ssAlarm, std::allocator<ssAlarm> > >
   const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
                  base((__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>>
                        *)param_1);
  piVar2 = (int *)__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
                  base((__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>>
                        *)param_2);
  return (*piVar1 - *piVar2 >> 3) * -0x33333333;
}


// ---- allocate @ 00023c4a

/* __gnu_cxx::new_allocator<ssAlarm>::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<ssAlarm>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 * 0x28);
  return;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>> @ 00023c7c

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > > >(__gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > >, __false_type) */

__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
          (__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *param_1,
          __normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> param_2,
          __normal_iterator param_3,undefined4 param_4)

{
  bool bVar1;
  ssAlarm *psVar2;
  ssAlarm *psVar3;
  
  *(undefined4 *)param_1 = param_4;
  while( true ) {
                    /* try { // try from 00023ca3 to 00023ca7 has its CatchHandler @ 00023cf9 */
    bVar1 = __gnu_cxx::operator!=(&param_2,&param_3);
    if (!bVar1) break;
    psVar2 = (ssAlarm *)
             __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
             operator*(&param_2);
    psVar3 = (ssAlarm *)
             __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
             operator*(param_1);
    _Construct<ssAlarm,ssAlarm>(psVar3,psVar2);
    __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::operator++
              (&param_2);
    __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::operator++
              (param_1);
  }
  return param_1;
}


// ---- deallocate @ 00023d4a

/* __gnu_cxx::new_allocator<ssAlarm>::deallocate(ssAlarm*, unsigned int) */

void __gnu_cxx::new_allocator<ssAlarm>::deallocate(ssAlarm *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- __copy_ni2<ssAlarm*,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>> @ 00023d70

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >
   std::__copy_ni2<ssAlarm*, __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm,
   std::allocator<ssAlarm> > > >(ssAlarm*, ssAlarm*, __gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > >, __true_type) */

__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *
std::
__copy_ni2<ssAlarm*,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
          (__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *param_1,
          undefined4 param_2,undefined4 param_3,
          __normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ssAlarm *local_10;
  
  uVar2 = 0x20000;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
                     (&param_4);
  local_10 = __copy_aux2<ssAlarm*,ssAlarm*>(param_2,param_3,*puVar1,uVar2);
  __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- operator!= @ 00023dca

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > > const&, __gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
                            ((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>
                              *)param_1);
  piVar2 = (int *)__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
                            ((__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>
                              *)param_2);
  return *piVar1 != *piVar2;
}


// ---- _Destroy<ssAlarm> @ 00023e0e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<ssAlarm>(ssAlarm*) */

void std::_Destroy<ssAlarm>(ssAlarm *param_1)

{
  return;
}


// ---- __copy_backward_output_normal_iterator<ssAlarm*,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>> @ 00023e14

/* __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >
   std::__copy_backward_output_normal_iterator<ssAlarm*, __gnu_cxx::__normal_iterator<ssAlarm*,
   std::vector<ssAlarm, std::allocator<ssAlarm> > > >(ssAlarm*, ssAlarm*,
   __gnu_cxx::__normal_iterator<ssAlarm*, std::vector<ssAlarm, std::allocator<ssAlarm> > >,
   __true_type) */

__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *
std::
__copy_backward_output_normal_iterator<ssAlarm*,__gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>>
          (__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *param_1,
          ssAlarm *param_2,ssAlarm *param_3,
          __normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>> param_4)

{
  undefined4 *puVar1;
  ssAlarm *local_10;
  
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
                     (&param_4);
  local_10 = __copy_backward_aux<ssAlarm*,ssAlarm*>(param_2,param_3,(ssAlarm *)*puVar1);
  __gnu_cxx::__normal_iterator<ssAlarm*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- __normal_iterator @ 00023e6c

/* __gnu_cxx::__normal_iterator<ssAlarm const*, std::vector<ssAlarm, std::allocator<ssAlarm> >
   >::__normal_iterator(ssAlarm const* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::
__normal_iterator(__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>>
                  *this,ssAlarm **param_1)

{
  *(ssAlarm **)this = *param_1;
  return;
}


// ---- base @ 00023e7c

/* __gnu_cxx::__normal_iterator<ssAlarm const*, std::vector<ssAlarm, std::allocator<ssAlarm> >
   >::base() const */

__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>> * __thiscall
__gnu_cxx::__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>>::base
          (__normal_iterator<ssAlarm_const*,std::vector<ssAlarm,std::allocator<ssAlarm>>> *this)

{
  return this;
}


// ---- __copy_aux2<ssAlarm*,ssAlarm*> @ 00023e84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ssAlarm* std::__copy_aux2<ssAlarm*, ssAlarm*>(ssAlarm*, ssAlarm*, ssAlarm*, __false_type) */

ssAlarm * std::__copy_aux2<ssAlarm*,ssAlarm*>
                    (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ssAlarm *psVar1;
  uint uVar2;
  undefined1 local_9;
  
  uVar2 = 0x23e90;
  __iterator_category<ssAlarm*>((ssAlarm **)&local_9);
  psVar1 = __copy<ssAlarm*,ssAlarm*>(param_1,param_2,param_3,uVar2 & 0xffff0000);
  return psVar1;
}


// ---- __copy_backward_aux<ssAlarm*,ssAlarm*> @ 00023ec6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ssAlarm* std::__copy_backward_aux<ssAlarm*, ssAlarm*>(ssAlarm*, ssAlarm*, ssAlarm*) */

ssAlarm * std::__copy_backward_aux<ssAlarm*,ssAlarm*>
                    (ssAlarm *param_1,ssAlarm *param_2,ssAlarm *param_3)

{
  ssAlarm *psVar1;
  
  psVar1 = (ssAlarm *)
           __copy_backward_dispatch<ssAlarm*,ssAlarm*,__false_type>::copy(param_1,param_2,param_3);
  return psVar1;
}


// ---- __iterator_category<ssAlarm*> @ 00023ef2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<ssAlarm*>::iterator_category std::__iterator_category<ssAlarm*>(ssAlarm*
   const&) */

ssAlarm ** std::__iterator_category<ssAlarm*>(ssAlarm **param_1)

{
  return param_1;
}


// ---- __copy<ssAlarm*,ssAlarm*> @ 00023efc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ssAlarm* std::__copy<ssAlarm*, ssAlarm*>(ssAlarm*, ssAlarm*, ssAlarm*,
   std::random_access_iterator_tag) */

ssAlarm * std::__copy<ssAlarm*,ssAlarm*>(undefined4 *param_1,int param_2,ssAlarm *param_3)

{
  int local_8;
  
  for (local_8 = (param_2 - (int)param_1 >> 3) * -0x33333333; 0 < local_8; local_8 = local_8 + -1) {
    *(undefined4 *)param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    *(undefined4 *)(param_3 + 8) = param_1[2];
    *(undefined4 *)(param_3 + 0xc) = param_1[3];
    *(undefined4 *)(param_3 + 0x10) = param_1[4];
    *(undefined4 *)(param_3 + 0x14) = param_1[5];
    *(undefined4 *)(param_3 + 0x18) = param_1[6];
    *(undefined4 *)(param_3 + 0x1c) = param_1[7];
    *(undefined4 *)(param_3 + 0x20) = param_1[8];
    *(undefined4 *)(param_3 + 0x24) = param_1[9];
    param_1 = param_1 + 10;
    param_3 = param_3 + 0x28;
  }
  return param_3;
}


// ---- copy @ 00023f8e

/* std::__copy_backward_dispatch<ssAlarm*, ssAlarm*, __false_type>::copy(ssAlarm*, ssAlarm*,
   ssAlarm*) */

void std::__copy_backward_dispatch<ssAlarm*,ssAlarm*,__false_type>::copy
               (ssAlarm *param_1,ssAlarm *param_2,ssAlarm *param_3)

{
  uint uVar1;
  undefined1 local_9;
  
  uVar1 = 0x23f9a;
  __iterator_category<ssAlarm*>((ssAlarm **)&local_9);
  __copy_backward<ssAlarm*,ssAlarm*>(param_1,param_2,param_3,uVar1 & 0xffff0000);
  return;
}


// ---- __copy_backward<ssAlarm*,ssAlarm*> @ 00023fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ssAlarm* std::__copy_backward<ssAlarm*, ssAlarm*>(ssAlarm*, ssAlarm*, ssAlarm*,
   std::random_access_iterator_tag) */

ssAlarm * std::__copy_backward<ssAlarm*,ssAlarm*>(int param_1,undefined4 *param_2,ssAlarm *param_3)

{
  int local_8;
  
  local_8 = ((int)param_2 - param_1 >> 3) * -0x33333333;
  for (; 0 < local_8; local_8 = local_8 + -1) {
    *(undefined4 *)(param_3 + -0x28) = param_2[-10];
    *(undefined4 *)(param_3 + -0x24) = param_2[-9];
    *(undefined4 *)(param_3 + -0x20) = param_2[-8];
    *(undefined4 *)(param_3 + -0x1c) = param_2[-7];
    *(undefined4 *)(param_3 + -0x18) = param_2[-6];
    *(undefined4 *)(param_3 + -0x14) = param_2[-5];
    *(undefined4 *)(param_3 + -0x10) = param_2[-4];
    *(undefined4 *)(param_3 + -0xc) = param_2[-3];
    *(undefined4 *)(param_3 + -8) = param_2[-2];
    *(undefined4 *)(param_3 + -4) = param_2[-1];
    param_2 = param_2 + -10;
    param_3 = param_3 + -0x28;
  }
  return param_3;
}


// ---- ~cIpc @ 00024064

/* cIpc::~cIpc() */

void __thiscall cIpc::~cIpc(cIpc *this)

{
  *(undefined **)this = PTR_vtable_00028114 + 8;
  Socket::~Socket((Socket *)this);
  operator_delete(this);
  return;
}


// ---- ~cIpc @ 000240b2

/* WARNING: Removing unreachable block (ram,0x000240ed) */
/* cIpc::~cIpc() */

void __thiscall cIpc::~cIpc(cIpc *this)

{
  *(undefined **)this = PTR_vtable_00028114 + 8;
  Socket::~Socket((Socket *)this);
  return;
}


// ---- FUN_00024100 @ 00024100

void FUN_00024100(void)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_FUN_00028008;
  pcVar1 = (code *)PTR_FUN_00028008;
  while (pcVar1 != (code *)0xffffffff) {
    ppuVar2 = ppuVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*ppuVar2;
  }
  return;
}


// ---- _fini @ 00024130

void __regparm3 _fini(undefined4 param_1)

{
  FUN_0001acb0(param_1);
  return;
}


